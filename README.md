# Tci — v0.4.0 (código fuente)

**Tci** significa **Timeless Click Indicator**.

## Implementado en este prototipo
- Identidad del mod cambiada a TCI.
- Ajustes Geode declarados en `mod.json`.
- Mostrar/ocultar el panel.
- Ajustar tamaño, opacidad y desplazamiento horizontal/vertical.
- Panel lateral morado con línea, marcadores y porcentaje provisional.

## Pendiente
- Aplicar color/temas desde ajustes.
- Actualizar el porcentaje en tiempo real.
- Detectar clics y toques.
- Estadísticas, rendimiento y notificaciones.
- Centro de macros, grabación y reproducción.
- Importación/exportación y copias de seguridad.
- IA Timeless y perfiles.

## Compilación Android
La compilación requiere Geode SDK, Android NDK y los binarios Android64:
`geode sdk install-binaries -p android64`
`geode build -p android64`

Consulta la guía oficial: https://github.com/geode-sdk/docs/blob/main/getting-started/create-mod.md

**Aviso:** este es código fuente, no un `.geode` ya compilado. No se ha compilado ni probado en el teléfono; no lo instales como si fuera un paquete final.
