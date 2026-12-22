# Axiom Verge 2 — PortMaster v1.8 BYOF (probada en RG40XX H/Knulli)

Metroidvania de Thomas Happ Games (2021). Español latino del propio
juego (interfaz y subtítulos; español de España no figura en Steam),
mando completo.

## Qué necesitas

Tu copia de Steam. Baja el **depot Linux** (no el de Windows):

1. Win+R → `steam://open/console`
2. `download_depot 946030 946032` y espera a que termine.
3. Los archivos quedan en
   `Steam\steamapps\content\app_946030\depot_946032\`.
4. Copia **todo el contenido suelto** (no la carpeta) a
   `ports/axiomverge2/gamedata/`, de forma que quede
   `gamedata/AxiomVerge2.exe`, `gamedata/lib64/` y `gamedata/Content/`.

El zip completo va a `autoinstall/`; el parche v1.6→v1.8 se
descomprime encima de `ports/` (gamedata/conf/savedata intactos).
Primer arranque con red: PortMaster descarga el runtime Mono si falta.

## Controles (botones cara, v1.8)

El mapping de PortMaster es posicional tipo Xbox
(`b:b3,a:b4,...,y:b6,x:b5` en el log) y las etiquetas de la RG son
Nintendo; por eso en v1.5 el menú aceptaba con B. v1.8 intercambia
A↔B y X↔Y en `SDL_GAMECONTROLLERCONFIG` (patrón awk probado de
WitchBlast, con el mapping resultante en `log.txt`).

Compromiso, ojo: con el swap el menú acepta con la **A marcada**,
pero las acciones de gameplay por defecto también se cruzan (el
salto pasa al botón derecho) salvo que remapees dentro del juego.
Si prefieres el comportamiento v1.6 (acepta con B, salto abajo),
crea el archivo vacío `ports/axiomverge2/conf/no-swap-buttons` y
vuelve tal cual, sin reinstalar.

Estado: v1.6 confirmada en RG40XX H/Knulli (gameplay y música OK,
carga negra larga al entrar y algunos efectos FMOD que no cargan,
no fatales). v1.8 probada en la misma RG: gameplay estable y salida
limpia. ROCKNIX sin probar.

## Técnica

Mono aarch64 como Axiom Verge 1: `AxiomVerge2.exe` + FNA de tu copia
con runtime Mono de PortMaster, FNA3D/FAudio/theorafile aarch64 del
port de AV1 y FMOD Studio 2.x aarch64 del port de Celeste, forzando
OpenGL ES3 (la build usa Vulkan por defecto). Sin Weston: SDL nativo
mali en Knulli. Stub `libsteam_api.so` aarch64 (el de Knytt) para que
Steamworks no tumbe el arranque: logros/stats quedan no-op.
Stub propio `System.Speech.dll` en `dlls/`: el juego declara un
`SpeechSynthesizer` (TTS de accesibilidad) que Mono no trae;
queda no-op, sin síntesis de voz.
Shim SDL2 propio (`libs/libav2-sdl2.so`, vía dllmap en los .config):
reenvía todo `SDL_*` al SDL2 del firmware y recorta la ventana que
pide el juego (864×480) al tamaño del panel, porque mali-fbdev no
crea la superficie EGL si la ventana no cabe.

## Si falla

Pasa `ports/axiomverge2/log.txt` completo, con consola y firmware.
v1/v1.1 box64 no arrancaron en RG (EGL mali-fbdev / SDL sin x11).
v1.2 Mono cayó con `DllNotFoundException: steam_api`;
v1.3 pasó Steam pero cayó con `TypeLoadException: System.Speech`
al construir THGame; v1.4 añadió el stub y pasó a caer en
`CreateWindow` (`mali-fbdev: Can't create EGL window surface`,
ventana 864×480 en panel 640×480); v1.5 recortó la ventana al panel
con el shim SDL2 y arrancó en RG (acepta con B), pero tras saltar la
intro cayó con `MissingMethodException: Rectangle.get_Size`: el
`FNA.dll` del juego es un fork con añadidos tipo MonoGame que el FNA
22.3 de AV1 no trae. v1.6 usa el `FNA.dll` de tu copia (lo recoge de
`gamedata/` o de `conf/dll-backup/` si una versión anterior lo
apartó). v1.6 confirmada en RG40XX H/Knulli. v1.8 intercambia A↔B y X↔Y
(ver Controles arriba), revertible con `conf/no-swap-buttons`, y
está probada en RG: gameplay estable, salida limpia.

## Optimización opt-in v1.8

La v1.6 funciona en RG; la carga negra larga (~64 s tras crear los render targets World 3072×2048) es carga/generación de mundo en CPU, no vsync. Sin tocar el comportamiento por defecto, v1.8 permite activar de uno en uno creando archivos vacíos en `ports/axiomverge2/conf/`:

- `conf/perf`: governor `performance` en todos los núcleos durante la partida; restaura el anterior al salir. Más calor y batería.
- `conf/gc-large`: `MONO_GC_PARAMS=nursery-size=16m`, menos recolecciones GC durante la carga a cambio de más RAM.
- `conf/profile`: escribe governor, frecuencia y MemAvailable en el log al arrancar.

Borrar el archivo desactiva la opción. Probar primero `conf/perf` solo y comparar el tiempo de carga en el log.
