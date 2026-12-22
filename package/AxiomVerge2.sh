#!/bin/bash
# Axiom Verge 2 - PortMaster BYOF v1.8 experimental
# Plan B Mono aarch64 como Axiom Verge 1: AxiomVerge2.exe + FNA.dll de
# la copia del usuario, runtime mono-6.12.0.122-aarch64 de PortMaster,
# FNA3D/FAudio/theorafile aarch64 (los del port de AV1) y FMOD Studio
# 2.x aarch64 libfmod/libfmodstudio.so.13 (los del port de Celeste).
# v1: box64 envolvia SDL2 nativo mali-fbdev y moria en EGL.
# v1.1: SDL x86_64 emulado sin driver x11 y gl4es crasheo en
# X11_GL_LoadLibrary. Sin Weston: SDL nativo mali + GLES3 directo.
# v1.2: DllNotFound steam_api en RestartAppIfNecessary. v1.3:
# stub libsteam_api.so/libsteam_api64.so aarch64 (el de Knytt,
# 2076 simbolos, RestartAppIfNecessary=false, Init=true) en libs/.
# v1.3: SteamAPI inicializo pero THGame cayo con TypeLoadException
# System.Speech (campo mSpeechSynth, TTS accesibilidad; Mono no lo
# trae). v1.4: stub System.Speech.dll propio en dlls/ (fuente en
# stub/System.Speech.cs del repo de trabajo), todo no-op.
# v1.4 paso Speech pero cayo en CreateWindow: mali-fbdev no crea la
# superficie EGL para la ventana 864x480 que pide el juego en panel
# 640x480. v1.5: dllmap SDL2 -> libs/libav2-sdl2.so, shim que reenvia
# todo SDL_* al SDL2 del firmware y recorta la ventana al panel
# (Mono resuelve P/Invoke por handle, un LD_PRELOAD no intercepta).
# v1.5 arranco (acepta con B) pero tras la intro cayo con
# MissingMethodException Rectangle.get_Size: el FNA.dll del juego es
# un fork con anadidos tipo MonoGame que el FNA 22.3 de AV1 no trae
# (el FNA oficial tampoco tiene Rectangle.Size). v1.6 usa el
# FNA.dll de la copia del usuario (gamedata/ o conf/dll-backup/ si
# una version anterior lo aparto) en dlls/, con nuestro
# FNA.dll.config (dllmap SDL2->shim, FNA3D, FAudio).
# v1.7: solo intercambio de botones cara A<->B y X<->Y en
# SDL_GAMECONTROLLERCONFIG (patron awk probado de WitchBlast).
# El mapping del log es posicional Xbox (b:b3,a:b4,...,y:b6,x:b5)
# y las etiquetas RG son Nintendo, por eso v1.5 aceptaba con B.
# Con swap el menu acepta con la A marcada, pero las acciones de
# gameplay por defecto tambien se cruzan (salto pasa al boton
# derecho) salvo remapeo dentro del juego. Revertible creando el
# archivo vacio conf/no-swap-buttons (vuelve v1.6: acepta con B,
# salto abajo). Nota honesta: v1.6 aun sin confirmar en RG cuando
# se preparo v1.7 y el swap esta sin probar en RG.
XDG_DATA_HOME=${XDG_DATA_HOME:-$HOME/.local/share}
if [ -d "/opt/system/Tools/PortMaster/" ]; then controlfolder="/opt/system/Tools/PortMaster"
elif [ -d "/opt/tools/PortMaster/" ]; then controlfolder="/opt/tools/PortMaster"
elif [ -d "$XDG_DATA_HOME/PortMaster/" ]; then controlfolder="$XDG_DATA_HOME/PortMaster"
else controlfolder="/roms/ports/PortMaster"; fi
source $controlfolder/control.txt
[ -f "$controlfolder/tasksetter" ] && source $controlfolder/tasksetter
[ -f "${controlfolder}/mod_${CFW_NAME}.txt" ] && source "${controlfolder}/mod_${CFW_NAME}.txt"
get_controls
GAMEDIR=/$directory/ports/axiomverge2
mkdir -p "$GAMEDIR/conf" "$GAMEDIR/gamedata" "$GAMEDIR/savedata"
cd "$GAMEDIR/gamedata"
> "$GAMEDIR/log.txt" && exec > >(tee "$GAMEDIR/log.txt") 2>&1
echo "=== Axiom Verge 2 v1.8 BYOF Mono aarch64 ==="
echo "CFW_NAME=$CFW_NAME directory=$directory DISPLAY=${DISPLAY_WIDTH}x${DISPLAY_HEIGHT} DEVICE_ARCH=$DEVICE_ARCH"
ls -la "$GAMEDIR/gamedata" | head -30
if [ ! -f "$GAMEDIR/gamedata/AxiomVerge2.exe" ] || [ ! -d "$GAMEDIR/gamedata/Content" ]; then
  echo "FALTAN DATOS: baja el depot Linux con download_depot 946030 946032 y copia TODO su contenido suelto en ports/axiomverge2/gamedata/ (AxiomVerge2.exe + Content/)."
  pm_message "Faltan datos: download_depot 946030 946032 y copia todo a ports/axiomverge2/gamedata/"
  sleep 5; pm_finish; exit 1
fi
# Runtime Mono de PortMaster (se descarga solo con red si falta)
monodir="$HOME/mono"
monofile="$controlfolder/libs/mono-6.12.0.122-aarch64.squashfs"
if [ ! -f "$monofile" ]; then
  if [ ! -f "$controlfolder/harbourmaster" ]; then pm_message "This port requires the latest PortMaster to run, please go to https://portmaster.games/ for more info."; sleep 5; exit 1; fi
  $ESUDO $controlfolder/harbourmaster --quiet --no-check runtime_check "mono-6.12.0.122-aarch64.squashfs"
fi
$ESUDO mkdir -p "$monodir"
$ESUDO umount "$monofile" 2>/dev/null || true
$ESUDO mount "$monofile" "$monodir"
for _n in "AxiomVerge2" "Axiom Verge 2" "axiomverge2"; do bind_directories "$HOME/.local/share/$_n" "$GAMEDIR/savedata" 2>/dev/null || true; done
# Apartar (no borrar) los assemblies del juego que deben perder contra
# el runtime Mono y el FNA del port, como en AV1/Celeste.
mkdir -p "$GAMEDIR/conf/dll-backup"
# v1.6: el FNA.dll del juego (fork con Rectangle.Size) manda sobre el
# de AV1 empaquetado. Recogerlo de gamedata/ (instalacion limpia) o
# de conf/dll-backup/ (apartado por v1.2-v1.5) y ponerlo en dlls/.
if [ -f "$GAMEDIR/gamedata/FNA.dll" ]; then
  cp -f "$GAMEDIR/gamedata/FNA.dll" "$GAMEDIR/dlls/FNA.dll"
  echo "FNA.dll del juego desde gamedata/ ($(stat -c%s "$GAMEDIR/dlls/FNA.dll") bytes)"
elif [ -f "$GAMEDIR/conf/dll-backup/FNA.dll" ]; then
  cp -f "$GAMEDIR/conf/dll-backup/FNA.dll" "$GAMEDIR/dlls/FNA.dll"
  echo "FNA.dll del juego desde conf/dll-backup/ ($(stat -c%s "$GAMEDIR/dlls/FNA.dll") bytes)"
else
  echo "AVISO: no hay FNA.dll del juego; se usa el empaquetado (puede caer en Rectangle.get_Size)"
fi
for f in System*.dll mscorlib.dll FNA.dll FNA.dll.config Mono.*.dll I18N*.dll; do
  [ -f "$f" ] && mv -f "$f" "$GAMEDIR/conf/dll-backup/" 2>/dev/null
done
# Por si MonoGame.Framework.dll carga y hace P/Invoke: mismos dllmap.
cp -f "$GAMEDIR/dlls/FNA.dll.config" "$GAMEDIR/gamedata/MonoGame.Framework.dll.config" 2>/dev/null || true
cp -f "$GAMEDIR/libs/AxiomVerge2.exe.config" "$GAMEDIR/gamedata/AxiomVerge2.exe.config"
[ -f steam_appid.txt ] || echo "946030" > steam_appid.txt 2>/dev/null || true
export MONO_PATH="$GAMEDIR/dlls"
export LD_LIBRARY_PATH="$GAMEDIR/libs:$monodir/lib:$LD_LIBRARY_PATH"
export PATH="$monodir/bin:$PATH"
export FNA3D_FORCE_DRIVER=OpenGL
export FNA3D_OPENGL_FORCE_ES3=1
export FNA_PLATFORM_BACKEND=SDL2
# Botones cara: el mapping de PortMaster es posicional tipo Xbox y
# las etiquetas RG son Nintendo; intercambiar A<->B y X<->Y para que
# la A marcada confirme. Revertible con conf/no-swap-buttons.
SDL_GAMECONTROLLERCONFIG="${SDL_GAMECONTROLLERCONFIG:-$sdl_controllerconfig}"
if [ -n "$SDL_GAMECONTROLLERCONFIG" ] && [ ! -f "$GAMEDIR/conf/no-swap-buttons" ]; then
  SDL_GAMECONTROLLERCONFIG=$(printf '%s\n' "$SDL_GAMECONTROLLERCONFIG" | awk -F, 'BEGIN{OFS=","} {a=b=x=y=""; for(i=1;i<=NF;i++){if($i~/^a:/)a=substr($i,3); else if($i~/^b:/)b=substr($i,3); else if($i~/^x:/)x=substr($i,3); else if($i~/^y:/)y=substr($i,3)} if(a!=""&&b!="")for(i=1;i<=NF;i++){if($i~/^a:/)$i="a:"b; else if($i~/^b:/)$i="b:"a} if(x!=""&&y!="")for(i=1;i<=NF;i++){if($i~/^x:/)$i="x:"y; else if($i~/^y:/)$i="y:"x} print}')
  echo "Botones cara intercambiados A<->B X<->Y (layout Nintendo RG)"
else
  echo "Botones cara sin intercambiar (conf/no-swap-buttons o sin mapping): comportamiento v1.6"
fi
export SDL_GAMECONTROLLERCONFIG
echo "SDL_GAMECONTROLLERCONFIG=$SDL_GAMECONTROLLERCONFIG"
export SteamAppId=946030 SteamGameId=946030
export AV2_MAX_WINDOW_W="${DISPLAY_WIDTH:-640}"
export AV2_MAX_WINDOW_H="${DISPLAY_HEIGHT:-480}"
if [ "$CFW_NAME" = "knulli" ]; then export LIBGL_FB=2 SDL_VIDEODRIVER=mali; fi
echo "MONO_PATH=$MONO_PATH LD_LIBRARY_PATH=$LD_LIBRARY_PATH SDL_VIDEODRIVER=$SDL_VIDEODRIVER AV2_MAX_WINDOW=${AV2_MAX_WINDOW_W}x${AV2_MAX_WINDOW_H}"

# --- Optimizacion opt-in v1.8 (archivos vacios en conf/) ---
AV2_PREV_GOV=""
if [ -f "$GAMEDIR/conf/profile" ] || [ -f "$GAMEDIR/conf/perf" ]; then
  echo "[av2-perf] governor=$(cat /sys/devices/system/cpu/cpu0/cpufreq/scaling_governor 2>/dev/null) freq=$(cat /sys/devices/system/cpu/cpu0/cpufreq/scaling_cur_freq 2>/dev/null) $(grep MemAvailable /proc/meminfo 2>/dev/null)"
fi
if [ -f "$GAMEDIR/conf/perf" ]; then
  AV2_PREV_GOV=$(cat /sys/devices/system/cpu/cpu0/cpufreq/scaling_governor 2>/dev/null)
  for _g in /sys/devices/system/cpu/cpu*/cpufreq/scaling_governor; do
    echo performance > "$_g" 2>/dev/null || $ESUDO sh -c "echo performance > $_g" 2>/dev/null || true
  done
  echo "[av2-perf] governor performance activado (antes: ${AV2_PREV_GOV:-?}); se restaura al salir"
fi
if [ -f "$GAMEDIR/conf/gc-large" ]; then
  export MONO_GC_PARAMS="nursery-size=16m"
  echo "[av2-perf] MONO_GC_PARAMS=$MONO_GC_PARAMS"
fi
$GPTOKEYB "mono" -c "$GAMEDIR/axiomverge2.gptk" &
pm_platform_helper "$monodir/bin/mono"
$TASKSET mono AxiomVerge2.exe
EXIT_CODE=$?
echo "Axiom Verge 2 exit code: $EXIT_CODE"
if [ -n "$AV2_PREV_GOV" ]; then
  for _g in /sys/devices/system/cpu/cpu*/cpufreq/scaling_governor; do
    echo "$AV2_PREV_GOV" > "$_g" 2>/dev/null || $ESUDO sh -c "echo $AV2_PREV_GOV > $_g" 2>/dev/null || true
  done
  echo "[av2-perf] governor restaurado a $AV2_PREV_GOV"
fi
$ESUDO umount "$monodir" 2>/dev/null || true
pm_finish
