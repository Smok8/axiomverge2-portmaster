# 🌌 Axiom Verge 2 para PortMaster

![Portada de Axiom Verge 2](screenshots/cover.png)

El metroidvania de Thomas Happ llega a la RG. Eres Indra en un mundo alienígena enorme y extraño: exploración, hackeo de enemigos, doble mundo y esa atmósfera única de la saga, en la palma de la mano. Un juegazo, y ahora también en PortMaster.

Port no oficial **v1.8 BYOF** para consolas con PortMaster (Knulli / ROCKNIX): **el zip no trae el juego**, necesitas tu copia de Steam.

## 🖼️ Capturas en partida

|  |  |  |
| :---: | :---: | :---: |
| <a href="screenshots/screenshot-1.png"><img src="screenshots/screenshot-1.png" width="260" alt="Jefe gigante en una zona de hielo"></a><br>Jefe en el hielo | <a href="screenshots/screenshot-2.png"><img src="screenshots/screenshot-2.png" width="260" alt="Ruina oscura iluminada por focos"></a><br>Ruina a oscuras | <a href="screenshots/screenshot-3.png"><img src="screenshots/screenshot-3.png" width="260" alt="Cueva violeta con agua"></a><br>Cueva violeta |

Capturas del juego original vía la ficha de Steam de Axiom Verge 2; la portada de arriba es el artwork del paquete. No son capturas del port en consola.

## ✨ Qué trae

- 🌎 **Español latino** del propio juego (interfaz y subtítulos; español de España no figura en Steam)
- 🎮 **Mando completo**, probado en RG40XX H/Knulli; el menú acepta con la A marcada
- ✅ **BYOF:** aporta tu copia de Steam (app 946030, depot Linux 946032); sin datos del juego en el zip ni en este repo
- ✅ Confirmado en **RG40XX H/Knulli**: gameplay estable, música y salida limpia (2026-12-21)
- 🔧 Técnica: tu copia Linux es FNA/.NET, así que corre nativo con **Mono aarch64** de PortMaster como Axiom Verge 1, el `FNA.dll` de tu copia, librerías ARM (FNA3D/FAudio/FMOD), OpenGL ES3 en vez de Vulkan y un shim SDL2 propio que recorta la ventana 864×480 al panel 640×480. Sin emular CPU

## 📥 Instalación

1. Descarga `axiomverge2-v1.8.zip` de la [release v1.8](https://github.com/Smok8/axiomverge2-portmaster/releases/tag/v1.8), cópialo a `ports/autoinstall` de la SD, abre PortMaster y se instala solo.
2. En tu PC pulsa Win+R y escribe `steam://open/console`.
3. En la consola de Steam escribe `download_depot 946030 946032`.
4. Abre `Steam\\steamapps\\content\\app_946030\\depot_946032\\` y copia **todo el contenido suelto** a `ports/axiomverge2/gamedata/` (que queden dentro `AxiomVerge2.exe`, `Content/` y `lib64/`).
5. Primer arranque con red: PortMaster descarga el runtime Mono si falta.

## 🎮 Controles

Mando nativo. El menú acepta con la **A marcada**: la v1.8 intercambia A↔B y X↔Y en el mapping para que coincida con las etiquetas Nintendo de la RG.

- **Select + Start:** salir del juego
- Si prefieres el comportamiento anterior (acepta con B, salto abajo), crea el archivo vacío `ports/axiomverge2/conf/no-swap-buttons` y vuelve tal cual, sin reinstalar. Ojo al compromiso: con el intercambio las acciones de gameplay por defecto también se cruzan salvo que remapees dentro del juego.

Optimización opt-in creando archivos vacíos en `ports/axiomverge2/conf/`: `perf` (governor performance durante la partida), `gc-large` (menos recolecciones GC en la carga) y `profile` (datos en el log). Borrar el archivo desactiva la opción.

## 📚 Cómo se ha hecho

- [COMO-SE-HIZO.md](COMO-SE-HIZO.md) — de box64+Weston abandonado a Mono/FNA nativo, stubs Steamworks y System.Speech, shim SDL2 que recorta la ventana, intercambio de botones y pruebas v1→v1.8
- [BUILD.md](BUILD.md) — resumen de build y empaquetado
- [ESTADO.md](ESTADO.md) — estado, hashes y qué queda sin probar
- [README-port.md](README-port.md) — readme del paquete tal cual va en el zip
- [docs/post-telegram.md](docs/post-telegram.md) — post del canal
- `stub/` — fuentes del stub System.Speech y del generador del shim SDL2
- `package/` — lanzador y metadatos, sin binarios ni datos del juego

## ⚠️ Limitaciones honestas

- ROCKNIX sin probar todavía; confirmado solo en RG40XX H/Knulli.
- Al entrar a partida hay una carga larga con pantalla negra y música mientras el juego genera el mundo: espera, que entra.
- Algunos efectos de sonido FMOD concretos no cargan; la música sí. Logros, estadísticas y guardado en la nube de Steam quedan no-op.
- Sin los datos BYOF no arranca, y el log dice qué falta.
- Si falla, pasa `ports/axiomverge2/log.txt` completo, con consola y firmware.

## 📄 Licencias

Juego y assets de Thomas Happ Games: nunca en el zip ni en este repo, BYOF con tu copia de Steam. Librerías FNA/FNA3D/FAudio/theorafile y Mono con sus licencias en `package/axiomverge2/licences/`. Port no oficial, sin afiliación con Thomas Happ Games.

Steam: https://store.steampowered.com/app/946030/Axiom_Verge_2/?l=spanish

SHA-256 de `axiomverge2-v1.8.zip` (release): `ad0e09fc05f838fa907d62ab931dc80708a3b7ff8439ae37bad747b3f02655fc`
