## GDI Scaling Patch

Some older GDI games doesnt scale to fullscreen on modern computers and monitors. This patch comes in two versions, <strong>Stretch</strong> and <strong>Aspect</strong>. Both are a <strong>winmm.dll</strong> you add next to your .exe file.

| Version | What it does | Use it for |
|---|---|---|
| <strong>Stretch</strong> | Changes the screen resolution while the game is running and restores it when the game closes | Games where you just want to fill the screen |
| <strong>Aspect</strong> | Keeps your resolution and scales the game up with black bars, keeping its shape | Director games with a small window in the middle of a black screen |

Aspect has been tested with <strong>Pixeline - Hotel Skrottenborg</strong> on a 1920x1080 screen.

Download Latest: [https://github.com/zhiftyDK/gdi-scaling-patch/releases/latest](https://github.com/zhiftyDK/gdi-scaling-patch/releases/latest)

Download either <strong>gdi-stretch.zip</strong> or <strong>gdi-aspect.zip</strong>. You can only use one of them at a time, since both are called <strong>winmm.dll</strong>.

#### Example of where to put <strong>winmm.dll</strong>:
```bash
C:\Program Files (x86)\My Game\
    │   MyGame.exe
    │   winmm.dll <- Put the winmm.dll file here in the root of your game folder
    │   winmm.ini <- Optional, only used by Stretch
    ├───folder1
    ├───folder2
    └───folder3
```

#### Stretch resolution:

Stretch uses 800x600 by default. To use another resolution, add a <strong>winmm.ini</strong> file next to <strong>winmm.dll</strong>. Your screen has to support the resolution.

```ini
[display]
width=800
height=600
```

#### Compile source:

The patches are compiled with 32-bit MinGW-w64 (not MSVC). On Windows you can get it with [MSYS2](https://www.msys2.org/). Install MSYS2, open the <strong>MSYS2 MINGW32</strong> terminal and install the compiler:

```bash
pacman -S mingw-w64-i686-gcc
```

Then go to the folder you cloned the repository into, for example:

```bash
cd /c/Users/YourName/Documents/GitHub/gdi-scaling-patch
```

Build Stretch:

```bash
cd stretch
i686-w64-mingw32-gcc -shared -O2 -s -static-libgcc -Wall -o winmm.dll stretch.c forward.c winmm.def
```

Build Aspect (from the root of the repository):

```bash
cd aspect
sh build.sh
```

The new <strong>winmm.dll</strong> is placed in the same folder as the source.

#### Credits:

Aspect uses [MinHook](https://github.com/TsudaKageyu/minhook), see <strong>aspect/minhook/LICENSE.txt</strong>.