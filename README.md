# 🔌 Generador de Pulso de Encendido (Arduino)

Este proyecto implementa un pulso digital breve utilizando un pin de un microcontrolador (como Arduino) para activar un dispositivo externo (por ejemplo, un módulo que requiera un pulso a GND para encenderse).

## 📄 Descripción

El código configura un pin digital en alta impedancia al iniciar, espera a que la alimentación se estabilice, y luego genera un pulso corto a nivel bajo (LOW). Después, el pin vuelve a estado de alta impedancia.

## ⚙️ Funcionamiento

1. El pin se configura como `INPUT` (alta impedancia)
2. Se espera 5 ms para estabilización
3. Se configura como `OUTPUT`
4. Se envía un pulso LOW durante 20 ms
5. El pin vuelve a `INPUT`

## 🧠 Código