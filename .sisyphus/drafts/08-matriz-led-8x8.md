# 08 - Matriz LED 8x8

## Descripción
Muestra texto scrolleando, figuras o animaciones en una matriz de LEDs 8x8 controlada por MAX7219.

## Nivel
Intermedio

## Tiempo Estimado
30-45 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Display Matriz 8x8 (con MAX7219)
- Resistencia 10KΩ (para ISET del MAX7219)

---

## Conexiones

### Matriz LED 8x8 (MAX7219)
| Matriz | Arduino |
|--------|---------|
| VCC | 5V |
| GND | GND |
| DIN | D11 |
| CS | D10 |
| CLK | D13 |

---

## Código

```cpp
#include <LedControl.h>

// DIN, CLK, CS, cantidad de matrices
LedControl lc = LedControl(11, 13, 10, 1);

void setup() {
  lc.shutdown(0, false);  // Encender matriz
  lc.setIntensity(0, 8); // Brillo (0-15)
  lc.clearDisplay(0);
}

void loop() {
  // Mostrar corazón latiendo
  byte corazon[8] = {
    0b01100110,
    0b11111111,
    0b11111111,
    0b11111111,
    0b01111110,
    0b00111100,
    0b00011000,
    0b00000000
  };
  
  for (int i = 0; i < 8; i++) {
    lc.setRow(0, i, corazon[i]);
  }
  
  delay(500);
  
  // Efecto de latido
  lc.setRow(0, 2, 0b00000000);
  lc.setRow(0, 5, 0b00000000);
  delay(100);
}
```

---

## Notas
- Instalar biblioteca LedControl
- Para texto scrolleado: usar biblioteca MD_Parola
- La resistencia 10K en ISET limita corriente LEDs
- Conectar varias matrices en cascada (daisy chain)
