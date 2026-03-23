# 01 - Termómetro Digital

## Descripción
Mide temperatura ambiente con el sensor LM35 y muestra el valor en un display LCD 1602.

## Nivel
Básico

## Tiempo Estimado
30 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- LM35DZ (sensor de temperatura)
- Display LCD 1602
- Potenciómetro 10K (para contraste LCD)
- Resistencias: 1x 220Ω (retroiluminación)

---

## Conexiones

### LCD 1602
| LCD Pin | Arduino Pin |
|---------|-------------|
| VSS     | GND         |
| VDD     | 5V          |
| VO      | Potenciómetro centro |
| RS      | D12         |
| RW      | GND         |
| E       | D11         |
| D4      | D5          |
| D5      | D4          |
| D6      | D3          |
| D7      | D2          |
| A       | 5V (via 220Ω) |
| K       | GND         |

### LM35DZ
| LM35 Pin | Arduino Pin |
|----------|-------------|
| VCC      | 5V          |
| GND      | GND         |
| OUT      | A0 (analógico) |

### Potenciómetro
| Pin | Arduino |
|-----|---------|
| Izquierda | GND |
| Derecha | 5V |
| Centro | LCD VO |

---

## Código

```cpp
#include <LiquidCrystal.h>

// Pines LCD: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup() {
  lcd.begin(16, 2);
  lcd.print("Temperatura:");
}

void loop() {
  // Leer sensor LM35 (10mV por grado)
  int valor = analogRead(A0);
  float temperatura = (valor * 5.0 / 1023.0) * 100;
  
  lcd.setCursor(0, 1);
  lcd.print(temperatura);
  lcd.print(" C   ");
  
  delay(500);
}
```

---

## Notas
- LM35: 10mV por cada °C
- Lectura analógica: 0-1023 (5V / 1024)
- Ajustar potenciómetro para ver caracteres
- Para Fahrenheit: `temp * 9/5 + 32`
