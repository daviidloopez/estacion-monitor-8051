# Estación de monitorización con 8051

Es mi primer proyecto que subo trabajando con Git y Github, en él realizo una 
estación de monitorización ambiental basada en un microcontrolador **STC89C52RC** de la familia del 8051. Mide temperatura, luz y hora, las muestra en una pantalla LCD y las envía a un panel en el PC con gráficas en tiempo real.

> 🚧 **En desarrollo.** Este proyecto se está construyendo paso a paso como proyecto de aprendizaje tratando de entender todos los conceptos.
> Algunos de los conceptos no están estudiados en mi carrera de Ingeniería Electrónica de Telecomunicaciones como pueden ser el uso de Git y GitHub o el uso de Python que han sido aprendidos de manera autodidacta.

**Cualquier comentario o ayuda al código para mejorarlo se agradece**😊
## Hardware

Los componentes que son necesarios para realizar este proyecto son:

- Placa de desarrollo PRECHIN (Puzhong) 51 con **STC89C52RC** a 11.0592 MHz
- Sensor de temperatura **DS18B20**
- Reloj en tiempo real **DS1302**
- Sensor de luz (LDR) mediante conversor analógico-digital
- Pantalla **LCD1602**
- Zumbador y teclado matricial 4x4

## Estructura del proyecto

```
firmware/   Código en C que se ejecuta en el microcontrolador
  src/      Código fuente
pc/         Panel de visualización en Python (próximamente)
docs/       Fotos y esquemas (próximamente)
```

## Compilar y programar

Requisitos: [Keil C51](https://www.keil.com/c51/) y [STC-ISP](https://www.stcmicro.com/).

1. Ejecuta `firmware/build.bat`. Genera `firmware/build/estacion.hex`.
2. Abre STC-ISP, selecciona **STC89C52RC** y el puerto COM de la placa.
3. Carga el `.hex`, pulsa **Download** cuando te muestre checking target MCU, deberás apagar la placa y encenderla varios segundos después.

## Hoja de ruta

Este es el proceso que seguiré, una vez logrado cada paso y que cumpla con lo que se busca, se dará por finalizado el proyecto.

- [ ] Lectura de temperatura (DS18B20)
- [ ] Fecha y hora (DS1302)
- [ ] Sensor de luz (ADC)
- [ ] Pantalla LCD1602
- [ ] Alarma configurable con teclado y zumbador
- [ ] Panel en Python con gráficas y registro en CSV