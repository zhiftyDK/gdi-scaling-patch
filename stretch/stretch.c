/*
 * Stretch: switches the monitor to the game's resolution while the game runs.
 * Put winmm.dll (and optionally winmm.ini) next to the game's .exe.
 */
#include <windows.h>

int load_real_winmm(void);

static HINSTANCE self;

/* Held by every running game process, so the helper knows if one is left. */
#define RUNNING "Local\\GdiStretchGameRunning"

/*
 * The helper. Runs inside rundll32, waits for the game to close and then
 * restores the desktop resolution. This also works if the game crashes.
 */
void CALLBACK RestoreAfter(HWND window, HINSTANCE instance, LPSTR arguments, int show)
{
    DWORD id = 0;
    HANDLE game, other;

    (void)window; (void)instance; (void)show;
    while (*arguments >= '0' && *arguments <= '9') id = id * 10 + (*arguments++ - '0');

    game = OpenProcess(SYNCHRONIZE, FALSE, id);
    if (game) {
        WaitForSingleObject(game, INFINITE);
        CloseHandle(game);
    }

    /* Some games start a second process. Leave the screen alone until it closes;
       that process has a helper of its own. */
    other = OpenMutexA(SYNCHRONIZE, FALSE, RUNNING);
    if (other) {
        CloseHandle(other);
        return;
    }
    ChangeDisplaySettingsA(NULL, 0); /* back to the resolution saved in Windows */
}

static int start_helper(void)
{
    char dll[MAX_PATH], folder[MAX_PATH], command[2 * MAX_PATH + 64];
    STARTUPINFOA startup;
    PROCESS_INFORMATION process;
    DWORD length = GetModuleFileNameA(self, dll, MAX_PATH);
    UINT size = GetSystemDirectoryA(folder, MAX_PATH);

    if (length == 0 || length >= MAX_PATH || size == 0 || size >= MAX_PATH) return 0;
    wsprintfA(command, "\"%s\\rundll32.exe\" \"%s\",RestoreAfter %lu",
              folder, dll, GetCurrentProcessId());

    ZeroMemory(&startup, sizeof(startup));
    startup.cb = sizeof(startup);
    if (!CreateProcessA(NULL, command, NULL, NULL, FALSE, 0, NULL, folder, &startup, &process))
        return 0;
    CloseHandle(process.hThread);
    CloseHandle(process.hProcess);
    return 1;
}

/* True when this DLL was loaded by the helper itself and not by a game. */
static int in_helper(void)
{
    char host[MAX_PATH];
    DWORD length = GetModuleFileNameA(NULL, host, MAX_PATH);

    if (length < 12 || length >= MAX_PATH) return 0;
    return lstrcmpiA(host + length - 12, "rundll32.exe") == 0;
}

static DWORD WINAPI switch_resolution(LPVOID unused)
{
    char ini[MAX_PATH];
    char *name;
    DEVMODEA mode;
    DWORD length = GetModuleFileNameA(self, ini, MAX_PATH);

    (void)unused;
    if (length == 0 || length >= MAX_PATH) return 0;

    /* winmm.ini sits next to the DLL. Without it, 800x600 is used. */
    name = ini + length;
    while (name > ini && name[-1] != '\\') name--;
    if ((name - ini) + sizeof("winmm.ini") > MAX_PATH) return 0;
    lstrcpyA(name, "winmm.ini");

    ZeroMemory(&mode, sizeof(mode));
    mode.dmSize = sizeof(mode);
    mode.dmPelsWidth = GetPrivateProfileIntA("display", "width", 800, ini);
    mode.dmPelsHeight = GetPrivateProfileIntA("display", "height", 600, ini);
    mode.dmFields = DM_PELSWIDTH | DM_PELSHEIGHT;

    /* Never change the screen unless there is something to change it back. */
    CreateMutexA(NULL, FALSE, RUNNING); /* closed by Windows when the game exits */
    if (!start_helper()) return 0;

    /* CDS_FULLSCREEN makes the change temporary: it is not saved in Windows. */
    ChangeDisplaySettingsA(&mode, CDS_FULLSCREEN);
    return 0;
}

BOOL WINAPI DllMain(HINSTANCE instance, DWORD reason, LPVOID reserved)
{
    (void)reserved;
    if (reason == DLL_PROCESS_ATTACH) {
        HANDLE thread;

        self = instance;
        DisableThreadLibraryCalls(instance);
        if (!load_real_winmm()) return FALSE;

        /* Display functions must not be called from DllMain itself. */
        if (in_helper()) return TRUE;

        thread = CreateThread(NULL, 0, switch_resolution, NULL, 0, NULL);
        if (thread) CloseHandle(thread);
    }
    return TRUE;
}
