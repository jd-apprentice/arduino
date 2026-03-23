# 10 - Sistema de Acceso RFID

## Descripción
Sistema de control de acceso usando tarjetas y llaveros RFID. Activa un relay para abrir una cerradura o prender un indicador.

## Nivel
Avanzado

## Tiempo Estimado
45-60 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Módulo RFID RC522
- Llavero RFID
- Tarjeta RFID
- Módulo Relay 1 canal
- LED indicador (verde/rojo)
- Buzzer pasivo

---

## Conexiones

### Módulo RFID RC522
| RC522 | Arduino |
|-------|---------|
| VCC | 3.3V (IMPORTANTE!) |
| GND | GND |
| RST | D9 |
| MISO | D12 |
| MOSI | D11 |
| SCK | D13 |
| SDA | D10 |

### Relay
| Relay | Arduino |
|-------|---------|
| IN | D8 |
| VCC | 5V |
| GND | GND |

### LED Indicador
| LED | Arduino |
|-----|---------|
| Verde | D6 |
| Rojo | D7 |

---

## Código

```cpp
#include <SPI.h>
#include <MFRC522.h>

#define RST_PIN 9
#define SDA_PIN 10

MFRC522 mfrc522(SDA_PIN, RST_PIN);

int pinRelay = 8;
int ledVerde = 6;
int ledRojo = 7;

// UID autorizado (cambiar por el de tu tarjeta)
byte uidAutorizado[4] = {0xXX, 0xXX, 0xXX, 0xXX};

void setup() {
  Serial.begin(9600);
  SPI.begin();
  mfrc522.PCD_Init();
  
  pinMode(pinRelay, OUTPUT);
  pinMode(ledVerde, OUTPUT);
  pinMode(ledRojo, OUTPUT);
  
  Serial.println("Acerque tarjeta RFID");
}

void loop() {
  if (!mfrc522.PICC_IsNewCardPresent()) return;
  if (!mfrc522.PICC_ReadCardSerial()) return;
  
  Serial.print("UID: ");
  for (byte i = 0; i < mfrc522.uid.size; i++) {
    Serial.print(mfrc522.uid.uidByte[i], HEX);
    Serial.print(" ");
  }
  Serial.println();
  
  // Verificar acceso
  if (autorizar(mfrc522.uid.uidByte)) {
    Serial.println("ACCESO CONCEDIDO");
    digitalWrite(ledVerde, HIGH);
    digitalWrite(pinRelay, HIGH);
    delay(2000);
    digitalWrite(pinRelay, LOW);
  } else {
    Serial.println("ACCESO DENEGADO");
    digitalWrite(ledRojo, HIGH);
    tone(A0, 500, 200);
    delay(500);
    digitalWrite(ledRojo, LOW);
  }
  
  mfrc522.PICC_HaltA();
}

bool autorizar(byte* uid) {
  for (byte i = 0; i < 4; i++) {
    if (uid[i] != uidAutorizado[i]) return false;
  }
  return true;
}
```

---

## Notas
- Instalar biblioteca MFRC522
- IMPORTANTE: VCC a 3.3V, no 5V!
- Ejecutar código y ver serial monitor para obtener UID de tarjetas
- El relay puede controlar: cerradura eléctrica, Luz, Puerta de garage
