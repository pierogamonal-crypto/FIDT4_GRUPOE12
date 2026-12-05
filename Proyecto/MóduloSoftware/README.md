# Módulo Software

El módulo software de **ANDE-GROW** comprende el desarrollo y programación del sistema de control del invernadero inteligente mediante el microcontrolador ESP32.

Su funcionamiento permite regular automáticamente la temperatura interna mediante la activación del calefactor y el ventilador, integrando la lectura de sensores, una interfaz web local y el almacenamiento de datos.

## Estructura del módulo software

El código fuente se organiza en diferentes archivos según las funciones que desempeñan dentro del sistema.

| Archivo | Descripción |
|---|---|
| [ANDE_GROW_completo.ino](./ANDE_GROW_completo.ino) | Programa principal e inicialización del sistema. |
| [config.h](./config.h) | Configuración de pines, variables y parámetros de funcionamiento. |
| [sensores.ino](./sensores.ino) | Lectura y validación de los sensores. |
| [control.ino](./control.ino) | Control automático y manual de la calefacción y ventilación. |
| [alertas.ino](./alertas.ino) | Generación de alertas ambientales. |
| [api.ino](./api.ino) | Comunicación entre el ESP32 y la interfaz web. |
| [interfaz.h](./interfaz.h) | Diseño y funcionamiento de la interfaz web. |
| [historial.ino](./historial.ino) | Consulta y descarga de registros históricos. |
| [microsd.ino](./microsd.ino) | Almacenamiento de datos en la tarjeta microSD. |
| [reloj.ino](./reloj.ino) | Sincronización de fecha y hora. |
| [utilidades_api.ino](./utilidades_api.ino) | Funciones auxiliares de comunicación y validación. |

## Funcionamiento del sistema

El sistema procesa las lecturas de los sensores y controla los actuadores de acuerdo con los parámetros térmicos establecidos en el código.

| Actuador | Temperatura de encendido | Temperatura de apagado |
|---|---|---|
| Calefactor | ≤ 6 °C | ≥ 9 °C |
| Ventilador | ≥ 26 °C | ≤ 22 °C |

## Herramientas de desarrollo

- Arduino IDE.
- Lenguajes C/C++, HTML, CSS y JavaScript.
- Microcontrolador ESP32.
- Protocolos OneWire, I²C, SPI y Wi-Fi/HTTP.

## Código descargable

La carpeta [CODIGO_DESCARGABLE](./CODIGO_DESCARGABLE/) contiene el código fuente completo en formato ZIP, organizado para su implementación mediante Arduino IDE.

[Descargar código completo de ANDE-GROW](./CODIGO_DESCARGABLE/ANDE_GROW_completo.zip)
