// Lights on A0, A1, A2, A3, A4, A5
const int LEDS[] = {A0, A1, A2, A3, A4, A5};
const int NUM_LEDS = 6;

void setup() {
  for (int i = 0; i < NUM_LEDS; i++) {
    pinMode(LEDS[i], OUTPUT);
  }
}

void loop() {
  for (int i = 0; i < NUM_LEDS; i++) {
    digitalWrite(LEDS[i], HIGH);
  }
  delay(500);
  
  for (int i = 0; i < NUM_LEDS; i++) {
    digitalWrite(LEDS[i], LOW);
  }
  delay(500);
  
  // Staircase up
  for (int i = 0; i < NUM_LEDS; i++) {
    digitalWrite(LEDS[i], HIGH);
    delay(100);
  }
  
  // Staircase down
  for (int i = NUM_LEDS - 1; i >= 0; i--) {
    digitalWrite(LEDS[i], LOW);
    delay(100);
  }
  
  delay(500);
}
