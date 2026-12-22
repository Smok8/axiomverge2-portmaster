✅ **SE PUEDE PUBLICAR — v1.8 probada en RG40XX H/Knulli:
arranca, gameplay estable, español y música. Salida limpia.**

Captura: captura-axiom-verge-2.png (adjuntar al publicar).

---

🌌 **Axiom Verge 2** 🌌

![Axiom Verge 2](captura-axiom-verge-2.png)

El metroidvania de Thomas Happ llega a la RG. Eres Indra en un
mundo alienígena enorme y extraño: exploración, hackeo de enemigos,
doble mundo y esa atmósfera única de la saga, en la palma de la mano.
Un juegazo, y ahora también en PortMaster.

✅ Español latino del propio juego
✅ Mando completo
✅ Probado en RG40XX H con Knulli
📦 Port BYOF: necesitas tu copia de Steam

**Instalación**

1. Pon `axiomverge2-v1.8.zip` en `autoinstall/` y abre PortMaster.
2. En tu PC pulsa Win+R y escribe `steam://open/console`.
3. En la consola de Steam escribe:
   `download_depot 946030 946032`
4. Abre `Steam\steamapps\content\app_946030\depot_946032\`
   y copia **todo el contenido suelto** a
   `ports/axiomverge2/gamedata/` (que quede `gamedata/AxiomVerge2.exe`,
   `gamedata/Content/` y `gamedata/lib64/`).
5. Primer arranque con red: PortMaster descarga el runtime Mono
   si falta.

🎮 **Controles:** mando nativo. El menú acepta con la A marcada;
si prefieres el comportamiento anterior (acepta con B, salto abajo),
crea el archivo vacío `ports/axiomverge2/conf/no-swap-buttons`.
Select+Start para salir.

⚠️ **Aviso honesto:** al entrar a partida hay una carga larga con
pantalla negra y música (el juego genera el mundo); espera, que
entra. Algunos efectos de sonido concretos no cargan; la música sí.
ROCKNIX sin probar.

🔧 **Técnica:** tu copia Linux es FNA/.NET, así que corre nativo con
**Mono aarch64** como Axiom Verge 1, con el `FNA.dll` de tu copia,
librerías ARM (FNA3D/FAudio/FMOD), OpenGL ES3 en vez de Vulkan y un
shim SDL2 propio que recorta la ventana 864×480 al panel. Sin emular
CPU.

Steam: https://store.steampowered.com/app/946030/Axiom_Verge_2/?l=spanish

`axiomverge2-v1.8.zip` SHA-256:
`2c3d34f12dd81d6cb0997a821da8e7319df1e7e13fe8ab96b44b89a4526f1a3c`
