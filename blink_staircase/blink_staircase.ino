// 5 LEDs staircase effect
const int LED_PINS[] = {2, 3, 4, 5, 6};
const int NUM_LEDS = 5;

void setup() {
  for (int i = 0; i < NUM_LEDS; i++) {
    pinMode(LED_PINS[i], OUTPUT);
  }
}

void loop() {
  // Turn on LEDs one by one (up the staircase)
  for (int i = 0; i < NUM_LEDS; i++) {
    digitalWrite(LED_PINS[i], HIGH);
    delay(150);
  }
  
  // Turn off LEDs one by one (down the staircase)
  for (int i = NUM_LEDS - 1; i >= 0; i--) {
    digitalWrite(LED_PINS[i], LOW);
    delay(150);
  }
  
  delay(500); // Pause before repeating
}
