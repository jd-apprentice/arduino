# 14 - Alarma Multisensor

## Descripción
Sistema de alarma que detecta llama, inclinación y sonido. Activa buzzer y relay cuando se detecta cualquier amenaza.

## Nivel
Avanzado

## Tiempo Estimado
45-60 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Sensor de llama
- Sensor de inclinación
- Módulo sensor de sonidos
- Buzzer activo
- Módulo Relay 1 canal
- LED indicador
- Resistencia 220Ω

---

## Conexiones

### Sensor de Llama
| Sensor Llama | Arduino |
|--------------|---------|
| VCC | 5V |
| GND | GND |
| OUT | A0 |

### Sensor de Inclinación
| Inclinación | Arduino |
|-------------|---------|
| VCC | 5V |
| GND | GND |
| OUT | A1 |

### Sensor de Sonido
| Sonido | Arduino |
|--------|---------|
| VCC | 5V |
| GND | GND |
| OUT | A2 |

### Alarma
| Componente | Arduino |
|------------|---------|
| Buzzer | D8 |
| LED | D9 |
| Relay | D10 |

---

## Código

```cpp
const int pinLlama = A0;
const int pinInclinacion = A1;
const int pinSonido = A2;

const int buzzer = 8;
const int led = 9;
const int relay = 10;

bool alarmaActiva = false;

void setup() {
  pinMode(pinLlama, INPUT);
  pinMode(pinInclinacion, INPUT);
  pinMode(pinSonido, INPUT);
  
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  pinMode(relay, OUTPUT);
  
  Serial.begin(9600);
  Serial.println("Sistema de Alarma Listo");
}

void loop() {
  int valorLlama = analogRead(pinLlama);
  int valorInclinacion = digitalRead(pinInclinacion);
  int valorSonido = analogRead(pinSonido);
  
  bool amenaza = false;
  String mensaje = "";
  
  // Detectar llama (menor valor = más fuego detectado)
  if (valorLlama < 200) {
    amenaza = true;
    mensaje = "FLAMA detectada!";
  }
  
  // Detectar inclinación (HIGH = inclinado)
  if (valorInclinacion == HIGH) {
    amenaza = true;
    mensaje = "INCLINACION detectada!";
  }
  
  // Detectar sonido alto (ajustar umbral)
  if (valorSonido > 600) {
    amenaza = true;
    mensaje = "SONIDO detectada!";
  }
  
  if (amenaza && !alarmaActiva) {
    activarAlarma(mensaje);
  } else if (!amenaza && alarmaActiva) {
    desactivarAlarma();
  }
  
  Serial.print("Llama: "); Serial.print(valorLlama);
  Serial.print(" Inclin: "); Serial.print(valorInclinacion);
  Serial.print(" Sonido: "); Serial.println(valorSonido);
  
  delay(100);
}

void activarAlarma(String msg) {
  alarmaActiva = true;
  Serial.println("ALARMA: " + msg);
  
  digitalWrite(led, HIGH);
  digitalWrite(relay, HIGH);
  digitalWrite(buzzer, HIGH);
}

void desactivarAlarma() {
  alarmaActiva = false;
  Serial.println("Alarma desactivada");
  
  digitalWrite(led, LOW);
  digitalWrite(relay, LOW);
  digitalWrite(buzzer, LOW);
}
```

---

## Notas
- Sensores ajustables: umbrales dependen de entorno
- Sensor llama detecta IR (no llama directa!)
- Sensor inclinación: bolita interna cierra circuito
- Relay puede activar: sirena, luz, llamada telefónica
- Agregar botón para silenciar/resetear alarma
