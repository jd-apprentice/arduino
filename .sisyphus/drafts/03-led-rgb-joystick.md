# 03 - Control de LED RGB con Joystick

## Descripción
Controla un LED RGB (módulo o 3 LEDs separados) usando un joystick PS2. Ejes X/Y controlan los colores.

## Nivel
Básico

## Tiempo Estimado
20-30 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Joystick PS2
- Módulo RGB (o 3 LEDs RGB)

---

## Conexiones

### Joystick PS2
| Joystick | Arduino |
|----------|---------|
| VCC      | 5V      |
| GND      | GND     |
| VRX      | A0      |
| VRY      | A1      |
| SW       | D2 (botón) |

### Módulo RGB
| RGB | Arduino |
|-----|---------|
| R   | D9      |
| G   | D10     |
| B   | D11     |
| GND | GND     |

---

## Código

```cpp
const int pinX = A0;
const int pinY = A1;
const int pinBoton = 2;

const int pinRojo = 9;
const int pinVerde = 10;
const int pinAzul = 11;

void setup() {
  pinMode(pinRojo, OUTPUT);
  pinMode(pinVerde, OUTPUT);
  pinMode(pinAzul, OUTPUT);
  pinMode(pinBoton, INPUT_PULLUP);
  
  Serial.begin(9600);
}

void loop() {
  int valorX = analogRead(pinX);
  int valorY = analogRead(pinY);
  int boton = digitalRead(pinBoton);
  
  // Eje X = Rojo/Verde, Eje Y = Azul
  int rojo = map(valorX, 0, 1023, 255, 0);
  int verde = map(valorX, 0, 1023, 0, 255);
  int azul = map(valorY, 0, 1023, 255, 0);
  
  analogWrite(pinRojo, rojo);
  analogWrite(pinVerde, verde);
  analogWrite(pinAzul, azul);
  
  Serial.print("X: "); Serial.print(valorX);
  Serial.print(" Y: "); Serial.println(valorY);
  delay(100);
}
```

---

## Notas
- Joystick en neutro = color mixto (depende de posición)
- Presionar joystick = cambia modo o apaga
- Para LED RGB individual: necesita 3 resistencias 220Ω
