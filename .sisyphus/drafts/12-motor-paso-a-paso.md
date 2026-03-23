# 12 - Control Motor Paso a Paso

## Descripción
Controla un motor paso a paso (stepper) 5V con driver ULN2003. Joystick regulate velocidad y dirección.

## Nivel
Intermedio

## Tiempo Estimado
30-45 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Motor paso a paso 5V (28BYJ-48)
- Módulo Driver ULN2003
- Joystick PS2 (opcional)
- 2 x Botones (alternativo)

---

## Conexiones

### ULN2003 → Arduino
| ULN2003 | Arduino |
|---------|---------|
| IN1 | D8 |
| IN2 | D9 |
| IN3 | D10 |
| IN4 | D11 |
| VCC | 5V |
| GND | GND |

### Motor 28BYJ-48 → ULN2003
(Macho directo a hembra del driver)

### Joystick (opcional)
| Joystick | Arduino |
|----------|---------|
| VRX | A0 |
| VRY | A1 |

---

## Código

```cpp
#include <Stepper.h>

// Pasos por revolución (28BYJ-48 = 2048 pasos)
const int pasosPorRevolucion = 2048;

Stepper motor(pasosPorRevolucion, 8, 10, 9, 11);

const int pinJoystickX = A0;
int velocidad = 10;

void setup() {
  motor.setSpeed(velocidad);
  Serial.begin(9600);
}

void loop() {
  int valorX = analogRead(pinJoystickX);
  
  // Mover según posición del joystick
  if (valorX < 400) {
    // Izquierda - girar antihorario
    motor.step(-10);
    Serial.println("Izquierda");
  } else if (valorX > 600) {
    // Derecha - girar horario
    motor.step(10);
    Serial.println("Derecha");
  }
  
  delay(10);
}
```

---

## Notas
- Biblioteca Stepper incluida en Arduino IDE
- 28BYJ-48 es unipolar, no bipolar
- Velocidad máxima: ~15-20 RPM
- Sin joystick: usar botones para dirección
- IMPORTANTE: NO alimentar motor desde USB (usar fuente 5V 1A+)
