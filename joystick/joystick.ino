const int pinX = A0;
const int pinY = A4;
const int pinSW = A2;
const int ledPin = LED_BUILTIN;

int lastDireccion = 0;

void setup() {
  Serial.begin(9600);
  pinMode(pinSW, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);
  
  for (int i = 2; i <= 13; i++) {
    if (i == 1) continue;
    pinMode(i, OUTPUT);
    digitalWrite(i, LOW);
  }
}

void loop() {
  int x = analogRead(pinX);
  int y = analogRead(pinY);
  
  int direccion = 0;
  
  if (x < 200) direccion = 1;
  else if (x > 823) direccion = 2;
  else if (y < 200) direccion = 3;
  else if (y > 823) direccion = 4;
  
  if (direccion != lastDireccion) {
    lastDireccion = direccion;
    if (direccion > 0) {
      Serial.println("MOVIMIENTO");
      for (int i = 2; i <= 13; i++) {
        digitalWrite(i, HIGH);
      }
      delay(1000);
      for (int i = 2; i <= 13; i++) {
        digitalWrite(i, LOW);
      }
    }
  }
  
  delay(50);
}
