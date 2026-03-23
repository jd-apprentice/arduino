# 02 - Contador con Display 7 Segmentos

## Descripción
Contador incremental mostrado en display de 4 dígitos. Usa botones para incrementar, decrementar y resetear.

## Nivel
Básico

## Tiempo Estimado
30-45 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Display 4 dígitos (cátodo común)
- 74HC595N (shift register)
- 3 x Switches botón
- Resistencias: 4x 220Ω (segmentos)

---

## Diagrama de Conexiones

### Shift Register 74HC595 → Display
| 74HC595 | Display |
|---------|---------|
| Q0      | a       |
| Q1      | b       |
| Q2      | c       |
| Q3      | d       |
| Q4      | e       |
| Q5      | f       |
| Q6      | g       |
| Q7      | dp      |

### Botones
| Botón | Arduino |
|-------|---------|
| Incremento | D8 |
| Decremento | D9 |
| Reset | D10 |

---

## Código

```cpp
#include <ShiftDisplay.h>

// ShiftRegister: DS, SH_CP, ST_CP
ShiftDisplay display(4, 6, 5);

int contador = 0;
int btnMas = 8;
int btnMenos = 9;
int btnReset = 10;

void setup() {
  pinMode(btnMas, INPUT_PULLUP);
  pinMode(btnMenos, INPUT_PULLUP);
  pinMode(btnReset, INPUT_PULLUP);
  display.begin(alignRight);
}

void loop() {
  if (digitalRead(btnMas) == LOW) {
    contador++;
    delay(200);
  }
  if (digitalRead(btnMenos) == LOW) {
    contador--;
    delay(200);
  }
  if (digitalRead(btnReset) == LOW) {
    contador = 0;
    delay(200);
  }
  
  display.show(contador);
}
```

---

## Notas
- Requiere biblioteca ShiftDisplay
- Instalar: Arduino IDE → Herramientas → GestorBibliotecas → "ShiftDisplay"
- Display cátodo común vs ánodo común puede requerir cambio de lógica
