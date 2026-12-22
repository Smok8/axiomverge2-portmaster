#!/usr/bin/env python3
"""Genera av2-sdl2-shim.c: forwarding SDL2 completo con clamp de ventana.

Mono resuelve los P/Invoke SDL_* con dlsym sobre el handle de la
libreria mapeada, asi que un LD_PRELOAD no intercepta nada. En su
lugar el dllmap de SDL2 apunta a esta libreria: cada SDL_* es un
thunk que salta a la funcion real del SDL2 del firmware (dlopen de
libSDL2-2.0.so.0), salvo SDL_CreateWindow/SDL_SetWindowSize, que
recortan la ventana al panel (ver av2-window-clamp.c, ya no se usa
como preload; su logica vive aqui).

Uso: gen-av2-sdl2-shim.py FNA.dll SDL2-CS.dll > av2-sdl2-shim.c
"""
import re
import subprocess
import sys

syms = set()
for path in sys.argv[1:]:
    out = subprocess.run(["strings", "-a", path], capture_output=True,
                         text=True, check=True).stdout
    for line in out.splitlines():
        if re.fullmatch(r"SDL_[A-Za-z0-9_]+", line):
            syms.add(line)

special = {"SDL_CreateWindow", "SDL_SetWindowSize",
           "SDL_SetWindowFullscreen", "SDL_GL_SetAttribute"}
forward = sorted(syms - special)

print("/* Generado por stub/gen-av2-sdl2-shim.py; no editar a mano. */")
print('#define _GNU_SOURCE')
print('#include <dlfcn.h>')
print('#include <stdio.h>')
print('#include <stdlib.h>')
print('#include <unistd.h>')
print()
print('static void *real_sdl;')
print('static long av2_stub(void) { return 0; }')
print()
print('static int env_int(const char *name, int fallback)')
print('{')
print('    const char *s = getenv(name);')
print('    int v = 0;')
print('    if (!s || !*s) return fallback;')
print('    for (; *s >= \'0\' && *s <= \'9\'; s++)')
print('        v = v * 10 + (*s - \'0\');')
print('    return v > 0 ? v : fallback;')
print('}')
print()
print('static void clamp_size(const char *fn, int *w, int *h)')
print('{')
print('    int mw = env_int("AV2_MAX_WINDOW_W", 640);')
print('    int mh = env_int("AV2_MAX_WINDOW_H", 480);')
print('    int ow = *w, oh = *h;')
print('    if (*w > mw) *w = mw;')
print('    if (*h > mh) *h = mh;')
print('    fprintf(stderr, "[av2-clamp] %s %dx%d -> %dx%d (panel %dx%d)\\n",')
print('            fn, ow, oh, *w, *h, mw, mh);')
print('    fflush(stderr);')
print('}')
print()
for name in forward:
    print(f"static void *av2_ptr_{name} __attribute__((used));")
    print(f'asm(".global {name}\\n.type {name},%function\\n{name}:\\n'
          f' adrp x16, av2_ptr_{name}\\n'
          f' ldr x16, [x16, :lo12:av2_ptr_{name}]\\n br x16\\n");')
print()
print('typedef void SDL_Window;')
print('void *SDL_CreateWindow(const char *title, int x, int y, int w, int h,')
print('                       unsigned int flags)')
print('{')
print('    static void *(*real_fn)(const char *, int, int, int, int,')
print('                            unsigned int);')
print('    if (!real_fn)')
print('        real_fn = dlsym(real_sdl, "SDL_CreateWindow");')
print('    fprintf(stderr, "[av2-clamp] SDL_CreateWindow flags=0x%x pos=%d,%d\\n",')
print('            flags, x, y);')
print('    clamp_size("SDL_CreateWindow", &w, &h);')
print('    if (x < 0 && x > -10000) x = 0;')
print('    if (y < 0 && y > -10000) y = 0;')
print('    return real_fn(title, x, y, w, h, flags);')
print('}')
print()
print('void SDL_SetWindowSize(SDL_Window *window, int w, int h)')
print('{')
print('    static void (*real_fn)(SDL_Window *, int, int);')
print('    if (!real_fn)')
print('        real_fn = dlsym(real_sdl, "SDL_SetWindowSize");')
print('    clamp_size("SDL_SetWindowSize", &w, &h);')
print('    real_fn(window, w, h);')
print('}')
print()
print('int SDL_SetWindowFullscreen(SDL_Window *window, unsigned int flags)')
print('{')
print('    static int (*real_fn)(SDL_Window *, unsigned int);')
print('    if (!real_fn)')
print('        real_fn = dlsym(real_sdl, "SDL_SetWindowFullscreen");')
print('    fprintf(stderr, "[av2-clamp] SDL_SetWindowFullscreen flags=0x%x\\n",')
print('            flags);')
print('    fflush(stderr);')
print('    return real_fn(window, flags);')
print('}')
print()
print('int SDL_GL_SetAttribute(int attr, int value)')
print('{')
print('    static int (*real_fn)(int, int);')
print('    if (!real_fn)')
print('        real_fn = dlsym(real_sdl, "SDL_GL_SetAttribute");')
print('    fprintf(stderr, "[av2-clamp] SDL_GL_SetAttribute attr=%d value=%d\\n",')
print('            attr, value);')
print('    fflush(stderr);')
print('    return real_fn(attr, value);')
print('}')
print()
print('__attribute__((constructor)) static void av2_sdl2_init(void)')
print('{')
print('    int missing = 0;')
print('    real_sdl = dlopen("libSDL2-2.0.so.0", RTLD_NOW | RTLD_GLOBAL);')
print('    if (!real_sdl) {')
print('        fprintf(stderr, "[av2-clamp] no se pudo abrir libSDL2-2.0.so.0: %s\\n",')
print('                dlerror());')
print('        fflush(stderr);')
print('        _exit(127);')
print('    }')
for name in forward:
    print(f'    av2_ptr_{name} = dlsym(real_sdl, "{name}");')
    print(f'    if (!av2_ptr_{name}) '
          f'{{ av2_ptr_{name} = (void *)av2_stub; missing++; }}')
print('    fprintf(stderr, "[av2-clamp] shim SDL2 listo, %d simbolos sin resolver (stub)\\n",')
print('            missing);')
print('    fflush(stderr);')
print('}')
