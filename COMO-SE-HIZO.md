# Axiom Verge 2 — cómo se ha hecho (v1.8, 2026-12-21)

## Investigación previa

- Steam app 946030; depot Windows 946031, **depot Linux 946032**
  (485,27 MiB, manifest 7814753023701361142, build 10518417).
- Tecnologías detectadas SteamDB: FNA, Mono, FMOD, SDL, Steamworks.NET.
- Español: interfaz/subtítulos en español latino; España no disponible.
- No está en el catálogo PortMaster; Axiom Verge 1 sí (ruta
  FNA/Mono, runtime mono-6.12.0.122-aarch64.squashfs, guía FNA de
  PortMaster basada en su launcher).
- La build Linux es ELF x86_64 `AxiomVerge2` + `lib64/`
  (libFNA3D.so.0, libsteam_api.so, FMOD): evidencia en issue box64
  #1403, donde AV2 figura como juego conocido bueno bajo box64 y
  arranca con `FNA3D Driver: OpenGL`; también el arreglo TERM=xterm.

## Ruta elegida v1

box64 + WestonPack (crusty_glx_gl4es), clonando el patrón probado de
Dr. Atominus v2.2: box64 y libstdc++/libgcc x86_64 reales de ese
paquete, detección de panel, guardados bind a savedata/,
`FNA3D_FORCE_DRIVER=OpenGL`, `FNA3D_OPENGL_FORCE_ES3=1`,
`FNA_PLATFORM_BACKEND=SDL2`, `TERM=xterm`, SteamAppId=946030 y stub
steam.sh. FMOD no necesita librería aarch64 en esta ruta: la x86_64
de tu copia se emula con box64.

Ruta alternativa si box64 rinde mal: Mono aarch64 como AV1
(FNA.dll + libFNA3D/libFAudio aarch64 + libfmod aarch64 o puente
FMOD Studio), más trabajo y con el interrogante FMOD.

## Qué mirar en tu carpeta (Smok)

Tras bajar el depot, confirma: `AxiomVerge2` (sin extensión),
`lib64/` con libFNA3D/libFAudio/libfmod*, `Content/`, y si hay
`AxiomVerge2.exe`/`FNA.dll`. Con eso se cierra la ruta Mono si hace
falta. El comprobador `comprobar-juego-portmaster.ps1` también vale.

## Verificación

bash -n, unzip -t, ejecutables en zip, cero symlinks, port.json
versión 4 exp:false. Sin probar en RG.

## v1 en RG y arreglo v1.1 (2026-12-21)

La v1 no arrancó en la RG40XX H/Knulli de Smok. Log: Weston
headless y Xwayland (:0) bien, SteamAPI sin cliente (no bloqueante),
mando detectado, y muerte en `SDL2_FNAPlatform.CreateWindow` con
`NoSuitableGraphicsDeviceException: mali-fbdev: Can't create EGL
window surface`, más `libFAudio.so.0: cannot open shared object
file` al salir.

Causa: FNA hace P/Invoke de `libSDL2-2.0.so.0` y box64 lo resolvió
con su wrapper del SDL2 **nativo aarch64** del firmware, cuyo único
driver es mali-fbdev: intentó crear la ventana EGL directa sobre el
framebuffer, saltándose Weston/Xwayland, y falló. FAudio no tiene
wrapper nativo en box64 y el dlopen de Mono no lo encontró pese a
estar en `gamedata/lib64/`.

Arreglo v1.1 (solo launcher + metadatos):
`BOX64_EMULATED_LIBS=libSDL2-2.0.so.0:libFNA3D.so.0:libFAudio.so.0:libtheorafile.so:libmojoshader.so`
para ejecutar las librerías x86_64 de la copia del usuario (el SDL2
emulado sí trae driver X11), `SDL_VIDEODRIVER=x11`, `DISPLAY=:0`,
`SDL_AUDIODRIVER=alsa` y `BOX64_LIBGL` al gl4es de WestonPack.
Sin probar aún en RG; si cae, log completo.

## v1.1 en RG y plan B v1.2 Mono aarch64 (2026-12-21)

v1.1 tampoco arrancó: el SDL2 x86_64 emulado no trae driver x11
(`Could not init SDL! SDL_Error: x11 not available`) y gl4es crasheó
en `X11_GL_LoadLibrary`/`GetHardwareExtensions` (exit 134). Ruta
box64+Weston abandonada para este juego.

v1.2 = plan B Mono aarch64 como Axiom Verge 1, confirmado viable
porque la copia de Smok trae `AxiomVerge2.exe` + `FNA.dll` +
`Content/`: runtime `mono-6.12.0.122-aarch64.squashfs` de
PortMaster, `dlls/` FNA/SDL2-CS y `libs/` libFNA3D/libFAudio/
libtheorafile aarch64 tomados del port oficial de AV1, FMOD Studio
2.x aarch64 `libfmod.so.13`/`libfmodstudio.so.13`/`libfmod_SDL.so`
del port de Celeste (la copia trae FMOD .13 x86_64, misma
generación; sin fmodstudio_fix, que es para Studio 1.x).
`AxiomVerge2.exe.config` mapea fmod/fmodstudio/steam_api. Sin
Weston: SDL nativo, en Knulli `LIBGL_FB=2` + `SDL_VIDEODRIVER=mali`,
FNA3D OpenGL ES3. Los assemblies System*/mscorlib/FNA/Mono.* de la
copia se apartan a `conf/dll-backup/` (no se borran).
Riesgos sin probar: EOS SDK solo x86 en la copia (si el exe lo
P/Invokea al arrancar, caerá), versión FMOD exacta, Steamworks.
Sin probar en RG; si cae, log.txt completo.

## v1.2 en RG y v1.3 stub Steamworks (2026-12-21)

v1.2 Mono llegó a ejecutar el exe pero cayó al instante:
`DllNotFoundException: steam_api` en
`Steamworks.NativeMethods.SteamAPI_RestartAppIfNecessary`
(`OuterBeyond.Program.Main`), exit 1. El `AxiomVerge2.exe.config`
mapeaba `steam_api`/`steam_api64` a `libsteam_api.so`, pero no
había ninguna en `libs/` (la de la copia es x86_64 en `lib64/`).

v1.3: stub `libsteam_api.so` + `libsteam_api64.so` aarch64 reales
(copias, no symlinks) en `libs/`, reutilizado el stub cero de
Knytt Classic (SHA-256
2721180d94604d9923e5e529d2b11e7c92c586334562ce9053f5c8b828841e9a,
2076 símbolos dinámicos, sin NEEDED; `RestartAppIfNecessary`
devuelve false, `SteamAPI_Init` true, interfaces dummy). Logros,
stats y cloud de Steam quedan no-op; el juego no debería notar
diferencia en local. Riesgo siguiente: EOS SDK (solo x86 en la
copia) si el exe lo P/Invokea tras pasar Steamworks.
Sin probar en RG; si cae, log.txt completo.

## v1.3 en RG y v1.4 stub System.Speech (2026-12-21)

v1.3 pasó Steam (`SteamAPI Initialized`) pero cayó construyendo
THGame: `TypeLoadException: Could not load type of field
'OuterBeyond.THFMODAudio:mSpeechSynth' ... 'System.Speech,
Version=4.0.0.0, PublicKeyToken=31bf3856ad364e35'`. Es el TTS de
accesibilidad; Mono no trae System.Speech.

v1.4: stub propio `System.Speech.dll` (AssemblyVersion 4.0.0.0,
sin firmar; Mono carga por nombre desde MONO_PATH) en `dlls/`,
fuente `stub/System.Speech.cs`. Superficie Synthesis razonable
(SpeechSynthesizer, Prompt/PromptBuilder, VoiceInfo,
InstalledVoice, eventos, AudioFormat), todo no-op:
GetInstalledVoices vacío, State=Ready, SpeakAsync marca el Prompt
completado y dispara SpeakStarted/SpeakCompleted en ThreadPool
para no atascar una posible cola TTS. Sin síntesis de voz real.

Compilado en host con mcs de Mono 6.8 (paquetes Ubuntu noble
extraídos en /tmp, sin instalar): `mcs -target:library
-out:System.Speech.dll stub/System.Speech.cs`, SHA-256 del dll
d6c3d574ce4fa833ffb482f2a128417d3c4eec1c1df7573fd99b1a2da7b4ec11.
Probado en host con Mono x86_64: campo SpeechSynthesizer +
SpeakAsync + evento completado OK. Eso no prueba la RG.
Siguiente riesgo: EOS SDK solo x86 si el exe lo P/Invokea.
Sin probar en RG; si cae, log.txt completo.

## v1.4 en RG y v1.5 clamp de ventana SDL2 (2026-12-21)

v1.4 pasó Steam y System.Speech, pero cayó en el constructor de
THGame: `NoSuitableGraphicsDeviceException: mali-fbdev: Can't
create EGL window surface` en `SDL2_FNAPlatform.CreateWindow`.
Es el mismo error que en v1 (box64 envolviendo el SDL2 nativo).
Causa probable: el juego pide ventana 864×480 por defecto
(evidencia: log box64 en issue #1403, "Requesting windowed:
864 x 480", presentación 864×480, DepthStencilFormat None) y el
panel de la RG40XX H es 640×480; mali-fbdev no crea la superficie
EGL si la ventana no cabe en el framebuffer. Axiom Verge 1, con
el mismo FNA.dll idéntico y el mismo ES3, pide ventana que cabe.
El Settings.xml del juego va cifrado/binario, no se puede sembrar
un tamaño menor.

v1.5: shim SDL2 propio `libs/libav2-sdl2.so`. Mono resuelve los
P/Invoke con dlsym sobre el handle de la librería mapeada, así que
un LD_PRELOAD no interceptaría nada; en su lugar el dllmap de
`SDL2` en FNA.dll.config, SDL2-CS.dll.config y
AxiomVerge2.exe.config apunta al shim. El shim reenvía cada
`SDL_*` citado en FNA.dll/SDL2-CS.dll (1.695 nombres, thunks asm
de salto de cola a punteros resueltos con dlopen de
libSDL2-2.0.so.0; los que el firmware no tenga quedan stub que
devuelve 0) y recorta `SDL_CreateWindow`/`SDL_SetWindowSize` al
panel (`AV2_MAX_WINDOW_W/H` desde DISPLAY_WIDTH/HEIGHT, defecto
640×480), logueando tamaño pedido, flags y SDL_GL_SetAttribute.
El backbuffer sigue 864×480 y FNA3D lo vuelca escalado a la
ventana (faux backbuffer).

Generación y build:
`python3 stub/gen-av2-sdl2-shim.py package/axiomverge2/dlls/FNA.dll
package/axiomverge2/dlls/SDL2-CS.dll > stub/av2-sdl2-shim.c`
`aarch64-linux-gnu-gcc --sysroot=<sysroot-jammy> -O2 -fPIC -shared
-march=armv8-a -mcpu=cortex-a53 -mbranch-protection=none
-mno-outline-atomics -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=0
-Wl,-z,now -o package/axiomverge2/libs/libav2-sdl2.so
stub/av2-sdl2-shim.c -ldl`
GLIBC máx 2.34 (dlsym); en firmware más viejo el shim no cargaría
y Mono caería al resolver SDL2, ojo si se prueba en Knulli viejo.
Ojo también: los thunks GOT (`:got:`) salían mal enlazados (todos
al mismo slot, segfault en QEMU); los directos adrp/ldr sobre el
puntero static+used funcionan.

Probado en QEMU aarch64 con un libSDL2 falso: forwarding
(SDL_Init) y clamp 864×480→640×480 OK. Eso no prueba la RG ni
Mali. Siguiente riesgo: EOS SDK solo x86 si el exe lo P/Invokea,
y que el tamaño no fuera la causa (el log [av2-clamp] dirá qué
pidió). Sin probar en RG; si cae, log.txt completo.

## v1.6 — FNA del juego, no el de AV1

v1.5 arrancó en la RG40XX H de Smok (acepta con B), intro cómic
visible; al saltarla, pantalla negra y
`MissingMethodException: Method not found: Point
Microsoft.Xna.Framework.Rectangle.get_Size()` en el main loop.
Causa: el `FNA.dll` de la copia (786.432 bytes) es un fork con
añadidos tipo MonoGame; el FNA empaquetado de AV1 es 22.3 oficial y
no trae `Rectangle.Size` (verificado: el FNA oficial actual tampoco
lo tiene en src/Rectangle.cs). El launcher apartaba el del juego a
conf/dll-backup/ y MONO_PATH cargaba el de AV1.
Arreglo v1.6: el launcher copia el FNA.dll del usuario a dlls/
(desde gamedata/ en instalación limpia o desde conf/dll-backup/ en
actualización desde v1.2-v1.5) antes de apartar assemblies, con
nuestro FNA.dll.config (dllmap SDL2->shim libav2-sdl2.so, FNA3D,
FAudio); también deja MonoGame.Framework.dll.config en gamedata/ por
si ese assembly carga. Riesgo: el fork puede esperar otra versión
de libFNA3D/FAudio nativos que los de AV1; si cae por versión, log.
Nota: varios SoundEffect ERR_EVENT_NOTFOUND en FMOD (FireWall1,
TendrilsEmerge...) no tumbaron el juego; revisar si falta audio.

## v1.8 — intercambio de botones cara A↔B y X↔Y

v1.5 arrancó en RG y Smok dijo «acepta con B». El mapping del log
es `b:b3,a:b4,...,y:b6,x:b5`: posicional tipo Xbox, mientras las
etiquetas RG siguen el diamante Nintendo, y el launcher no hacía
swap. v1.6 (FNA.dll del juego) se entregó y Smok la estaba
probando; v1.8 se preparó en paralelo sin tocar v1.6.

Cambio único de v1.8: en `AxiomVerge2.sh`, antes de exportar
`SDL_GAMECONTROLLERCONFIG`, se aplica el patrón awk ya probado de
`portmaster-witchblast/package/WitchBlast.sh` que intercambia los
valores de `a:`↔`b:` y `x:`↔`y:` en el mapping de PortMaster, y se
loguea el mapping resultante (`SDL_GAMECONTROLLERCONFIG=...` en
`log.txt`). Revertible creando el archivo vacío
`conf/no-swap-buttons`: entonces no se toca el mapping y vuelve el
comportamiento v1.6. Nada más cambia: mismo Mono/FNA/FMOD/shim,
mismos binarios y librerías.

Compromiso documentado: con swap el menú acepta con la A marcada,
pero las acciones de gameplay por defecto también se cruzan (salto
pasa al botón derecho) salvo remapeo dentro del juego; con
`conf/no-swap-buttons` vuelve v1.6 (acepta con B, salto abajo).
No hay forma de separar menú y gameplay solo con el mapping SDL,
porque el juego lee el mismo gamepad para ambos.

Verificación v1.8: `bash -n` del launcher; prueba del awk extraído
del launcher sobre el mapping real del log
(`b:b3,a:b4,...,y:b6,x:b5`) → `a:b3,b:b4,x:b6,y:b5`;
`unzip -t` de completo y parche, cero symlinks, ejecutables en zip,
JSON/XML válidos, diff contra v1.6 solo launcher+docs+metadatos.
Nota honesta: v1.6 aún sin confirmar en RG cuando se preparó v1.8 y
el swap está sin probar en RG; si falla, log.txt completo (ahí va
el mapping resultante).

## Optimización opt-in v1.8

La v1.6 funciona en RG; la carga negra larga (~64 s tras crear los render targets World 3072×2048) es carga/generación de mundo en CPU, no vsync. Sin tocar el comportamiento por defecto, v1.8 permite activar de uno en uno creando archivos vacíos en `ports/axiomverge2/conf/`:

- `conf/perf`: governor `performance` en todos los núcleos durante la partida; restaura el anterior al salir. Más calor y batería.
- `conf/gc-large`: `MONO_GC_PARAMS=nursery-size=16m`, menos recolecciones GC durante la carga a cambio de más RAM.
- `conf/profile`: escribe governor, frecuencia y MemAvailable en el log al arrancar.

Borrar el archivo desactiva la opción. Probar primero `conf/perf` solo y comparar el tiempo de carga en el log.

## v1.8 final — confirmación en RG (2026-12-21)

Smok probó v1.6 en RG40XX H/Knulli: arrancó, español, música,
carga negra larga al entrar a partida (~64 s de carga/generación de
mundo tras los render targets World 3072x2048) y gameplay al final.
Log con 19 SoundEffect FMOD ERR_EVENT_NOTFOUND no fatales (algunos
efectos no cargan; música sí). Después probó v1.8 (swap de botones
+ optimización opt-in conf/perf, conf/gc-large, conf/profile):
gameplay estable y salida limpia (exit code 0). Post marcado
SE PUEDE PUBLICAR. ROCKNIX sin probar. Nada subido ni publicado
por Mini; comparte Smok.

## Publicación v1.8 (2026-12-22)

Zip completo `axiomverge2-v1.8.zip` publicado en el canal y en la release de este repo. SHA-256 del zip del canal: `2c3d34f12dd81d6cb0997a821da8e7319df1e7e13fe8ab96b44b89a4526f1a3c` · MD5 `9323872474d6b12792db4fdebe1778a2`. En la copia de la release solo cambia el `porter` de `port.json` a Smok, así que su hash difiere; el contenido del port es el mismo. Confirmado en RG40XX H/Knulli; ROCKNIX sin probar.
