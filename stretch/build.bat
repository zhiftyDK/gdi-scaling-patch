@echo off
rem Needs mingw-w64 (32-bit).
i686-w64-mingw32-gcc -shared -O2 -s -static-libgcc -Wall -o winmm.dll stretch.c forward.c winmm.def
