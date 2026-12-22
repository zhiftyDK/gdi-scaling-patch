set -e
i686-w64-mingw32-gcc -c -O2 -Wall -Wextra -Wno-unused-parameter aspect.c forward.c
for f in minhook/buffer.cpp minhook/hook.cpp minhook/trampoline.cpp minhook/hde/hde32.cpp; do i686-w64-mingw32-g++ -c -O2 -fpermissive -w $f -o $(basename $f .cpp).o; done
i686-w64-mingw32-g++ -shared -s -static -o winmm.dll *.o winmm.def -lgdi32 -luser32
rm *.o
