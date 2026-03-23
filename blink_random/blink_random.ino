const int LED_PIN = 13;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  randomSeed(analogRead(0)); // Seed random with noise from unused analog pin
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  delay(random(100, 2000)); // Random ON time: 100ms to 2s
  
  digitalWrite(LED_PIN, LOW);
  delay(random(100, 2000)); // Random OFF time: 100ms to 2s
}
