/*
 * Aspect: enlarges a Director game's 800x600 window to fill the screen height,
 * keeping its shape, and translates the mouse back to the game's coordinates.
 *
 * The game keeps believing that its window is where it put it ("virtual"),
 * while the window on screen is larger ("real").
 */
#include <windows.h>
#include <windowsx.h>
#include "minhook/MinHook.h"

int load_real_winmm(void);

static HWND stage;            /* the game's picture window */
static RECT virt, real;       /* screen rectangles */
static int gw, gh;            /* game picture size */
static int unit_x, unit_y;    /* source pixels that scale to whole pixels */
static HDC frame;             /* copy of the latest picture, game size */
static HBITMAP frame_bitmap;
static WNDPROC game_proc;

#define HOOK(ret, name, params) \
    static ret (WINAPI *real_##name) params; \
    static ret WINAPI my_##name params

static int gcd(int a, int b) { while (b) { int t = a % b; a = b; b = t; } return a; }

/* Division that also rounds down for negative numbers. */
static int scale(int value, int to, int from)
{
    long long n = (long long)value * to;
    return (int)(n >= 0 ? n / from : -((-n + from - 1) / from));
}

static int active(void) { return stage && IsWindow(stage); }

static void to_virtual(POINT *p)
{
    p->x = virt.left + scale(p->x - real.left, gw, real.right - real.left);
    p->y = virt.top + scale(p->y - real.top, gh, real.bottom - real.top);
}

static void to_real(POINT *p)
{
    /* rounds up, so that to_virtual(to_real(p)) gives p back */
    p->x = real.left - scale(virt.left - p->x, real.right - real.left, gw);
    p->y = real.top - scale(virt.top - p->y, real.bottom - real.top, gh);
}

/* Draws one part of the stored picture, enlarged. */
static void present(int x0, int y0, int x1, int y1)
{
    int dw = real.right - real.left, dh = real.bottom - real.top;
    HDC dc;

    /* Widen to whole scaling units, so that updates join without seams. */
    x0 = x0 / unit_x * unit_x;
    y0 = y0 / unit_y * unit_y;
    x1 = (x1 + unit_x - 1) / unit_x * unit_x;
    y1 = (y1 + unit_y - 1) / unit_y * unit_y;
    if (x0 < 0) x0 = 0;
    if (y0 < 0) y0 = 0;
    if (x1 > gw) x1 = gw;
    if (y1 > gh) y1 = gh;
    if (x1 <= x0 || y1 <= y0) return;

    dc = GetDC(stage);
    if (!dc) return;
    SetStretchBltMode(dc, COLORONCOLOR);
    StretchBlt(dc, scale(x0, dw, gw), scale(y0, dh, gh),
               scale(x1, dw, gw) - scale(x0, dw, gw), scale(y1, dh, gh) - scale(y0, dh, gh),
               frame, x0, y0, x1 - x0, y1 - y0, SRCCOPY);
    ReleaseDC(stage, dc);
}

/* Largest rectangle with the game's shape, centred on the monitor. */
static void fit_to_monitor(void)
{
    MONITORINFO info;
    int sw, sh, w, h;

    info.cbSize = sizeof(info);
    GetMonitorInfoA(MonitorFromWindow(stage, MONITOR_DEFAULTTONEAREST), &info);
    sw = info.rcMonitor.right - info.rcMonitor.left;
    sh = info.rcMonitor.bottom - info.rcMonitor.top;
    if ((long long)sw * gh > (long long)sh * gw) { h = sh; w = scale(sh, gw, gh); }
    else { w = sw; h = scale(sw, gh, gw); }

    real.left = info.rcMonitor.left + (sw - w) / 2;
    real.top = info.rcMonitor.top + (sh - h) / 2;
    real.right = real.left + w;
    real.bottom = real.top + h;
    unit_x = gw / gcd(gw, w);
    unit_y = gh / gcd(gh, h);
}

static LRESULT CALLBACK stage_proc(HWND window, UINT message, WPARAM wparam, LPARAM lparam)
{
    LRESULT result;

    if (window == stage) {
        /* The game must not notice that the window's size and place differ. */
        if (message == WM_WINDOWPOSCHANGING) return DefWindowProcA(window, message, wparam, lparam);
        if (message == WM_SIZE || message == WM_MOVE || message == WM_WINDOWPOSCHANGED) return 0;

        if (message >= WM_MOUSEMOVE && message <= WM_MBUTTONDBLCLK) {
            int x = scale(GET_X_LPARAM(lparam), gw, real.right - real.left);
            int y = scale(GET_Y_LPARAM(lparam), gh, real.bottom - real.top);
            lparam = MAKELPARAM(x, y);
        }
    }
    result = CallWindowProcA(game_proc, window, message, wparam, lparam);
    if (message == WM_PAINT && window == stage) present(0, 0, gw, gh);
    if (message == WM_NCDESTROY && window == stage) stage = NULL;
    return result;
}

HOOK(BOOL, GetClientRect, (HWND window, LPRECT r))
{
    if (active() && window == stage && r) { SetRect(r, 0, 0, gw, gh); return TRUE; }
    return real_GetClientRect(window, r);
}

HOOK(BOOL, GetWindowRect, (HWND window, LPRECT r))
{
    if (active() && window == stage && r) { *r = virt; return TRUE; }
    return real_GetWindowRect(window, r);
}

/* Takes over the game's window the first time it draws its picture there. */
static void attach(HWND window, int width, int height)
{
    char cls[32] = "";
    RECT client;
    BITMAPINFO info;
    HDC dc;
    void *bits;

    if (width < 320 || height < 240) return;
    GetClassNameA(window, cls, sizeof(cls));
    if (lstrcmpA(cls, "ImlWinCls") != 0 || (GetWindowLongA(window, GWL_STYLE) & WS_CHILD)) return;
    real_GetClientRect(window, &client);
    if (client.right != width || client.bottom != height) return;

    ZeroMemory(&info, sizeof(info));
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = width;
    info.bmiHeader.biHeight = -height;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;

    if (frame) { DeleteDC(frame); DeleteObject(frame_bitmap); }
    dc = GetDC(window);
    frame = CreateCompatibleDC(dc);
    frame_bitmap = CreateDIBSection(dc, &info, DIB_RGB_COLORS, &bits, NULL, 0);
    ReleaseDC(window, dc);
    if (!frame || !frame_bitmap) return;
    SelectObject(frame, frame_bitmap);

    real_GetWindowRect(window, &virt);
    gw = width;
    gh = height;
    stage = window;
    fit_to_monitor();
    game_proc = (WNDPROC)SetWindowLongPtrA(window, GWLP_WNDPROC, (LONG_PTR)stage_proc);
}

HOOK(int, SetDIBitsToDevice, (HDC dc, int x, int y, DWORD w, DWORD h, int sx, int sy, UINT start, UINT count, const VOID *bits, const BITMAPINFO *info, UINT use))
{
    HWND window = WindowFromDC(dc);
    int result;

    if (window && window != stage && !active() && info)
        attach(window, info->bmiHeader.biWidth, abs(info->bmiHeader.biHeight));
    if (active() && window == stage && !IsIconic(stage)) {
        RECT now;
        real_GetWindowRect(stage, &now);
        if (!EqualRect(&now, &real))
            SetWindowPos(stage, NULL, virt.left, virt.top, gw, gh, SWP_NOZORDER | SWP_NOACTIVATE);
    }
    if (!active() || window != stage)
        return real_SetDIBitsToDevice(dc, x, y, w, h, sx, sy, start, count, bits, info, use);

    result = real_SetDIBitsToDevice(frame, x, y, w, h, sx, sy, start, count, bits, info, use);
    present(x, y, x + (int)w, y + (int)h);
    return result;
}

/* If the game moves or resizes its window, remember where it wanted it
   and keep the window on screen enlarged. */
HOOK(BOOL, SetWindowPos, (HWND window, HWND after, int x, int y, int w, int h, UINT flags))
{
    if (active() && window == stage) {
        if (!(flags & SWP_NOMOVE)) OffsetRect(&virt, x - virt.left, y - virt.top);
        x = real.left; y = real.top;
        w = real.right - real.left; h = real.bottom - real.top;
        flags &= ~(SWP_NOMOVE | SWP_NOSIZE);
    }
    return real_SetWindowPos(window, after, x, y, w, h, flags);
}

HOOK(BOOL, MoveWindow, (HWND window, int x, int y, int w, int h, BOOL repaint))
{
    if (active() && window == stage) {
        OffsetRect(&virt, x - virt.left, y - virt.top);
        x = real.left; y = real.top;
        w = real.right - real.left; h = real.bottom - real.top;
    }
    return real_MoveWindow(window, x, y, w, h, repaint);
}

HOOK(BOOL, GetCursorPos, (LPPOINT p))
{
    BOOL ok = real_GetCursorPos(p);
    if (ok && active()) to_virtual(p);
    return ok;
}

HOOK(DWORD, GetMessagePos, (void))
{
    DWORD value = real_GetMessagePos();
    POINT p = { GET_X_LPARAM(value), GET_Y_LPARAM(value) };
    if (!active()) return value;
    to_virtual(&p);
    return MAKELONG(p.x, p.y);
}

HOOK(BOOL, SetCursorPos, (int x, int y))
{
    POINT p = { x, y };
    if (active()) to_real(&p);
    return real_SetCursorPos(p.x, p.y);
}

HOOK(BOOL, ClipCursor, (const RECT *r))
{
    RECT moved;
    if (r && active()) {
        POINT a = { r->left, r->top }, b = { r->right, r->bottom };
        to_real(&a);
        to_real(&b);
        SetRect(&moved, a.x, a.y, b.x, b.y);
        r = &moved;
    }
    return real_ClipCursor(r);
}

HOOK(BOOL, ScreenToClient, (HWND window, LPPOINT p))
{
    if (active() && window == stage && p) { p->x -= virt.left; p->y -= virt.top; return TRUE; }
    return real_ScreenToClient(window, p);
}

HOOK(BOOL, ClientToScreen, (HWND window, LPPOINT p))
{
    if (active() && window == stage && p) { p->x += virt.left; p->y += virt.top; return TRUE; }
    return real_ClientToScreen(window, p);
}

#define ADD(dll, name) \
    MH_CreateHookApi(L##dll, #name, (LPVOID)my_##name, (LPVOID *)&real_##name)

BOOL WINAPI DllMain(HINSTANCE instance, DWORD reason, LPVOID reserved)
{
    (void)reserved;
    if (reason == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(instance);
        if (!load_real_winmm()) return FALSE;

        SetProcessDPIAware(); /* stops Windows' display scaling blurring the picture */
        if (MH_Initialize() != MH_OK) return TRUE;
        ADD("gdi32", SetDIBitsToDevice);
        ADD("user32", SetWindowPos);    ADD("user32", MoveWindow);
        ADD("user32", GetWindowRect);   ADD("user32", GetClientRect);
        ADD("user32", ScreenToClient);  ADD("user32", ClientToScreen);
        ADD("user32", GetCursorPos);    ADD("user32", SetCursorPos);
        ADD("user32", GetMessagePos);   ADD("user32", ClipCursor);
        MH_EnableHook(MH_ALL_HOOKS);
    }
    return TRUE;
}
