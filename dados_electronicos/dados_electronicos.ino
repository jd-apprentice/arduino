// Electronic Dice - Arduino UNO
// 7-segment 1-digit display with 74HC595 shift register

// Shift register pins
const int dataPin = 11;   // DS (Serial Data Input)
const int clockPin = 13; // SH_CP (Shift Register Clock)
const int latchPin = 8;   // ST_CP (Storage Register Clock / Latch)
const int buttonPin = 2; // Push button to roll dice

// Segment patterns for numbers 0-6 (Common Cathode)
// Format: bit 0 = segment a, bit 1 = segment b, etc.
// Binary: DP-a-b-c-d-e-f-g
byte digitPattern[7] = {
  0b01111110,  // 0: a,b,c,d,e,f
  0b00110000,  // 1: b,c
  0b01101101,  // 2: a,b,d,e,g
  0b01111001,  // 3: a,b,c,d,g
  0b00110011,  // 4: b,c,f,g
  0b01011011,  // 5: a,c,d,f,g
  0b01011111   // 6: a,c,d,e,f,g
};

void setup() {
  pinMode(dataPin, OUTPUT);
  pinMode(clockPin, OUTPUT);
  pinMode(latchPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  
  // Show 0 on startup
  displayNumber(0);
}

void loop() {
  if (digitalRead(buttonPin) == LOW) {
    // Generate random number 1-6
    int dice = random(1, 7);
    
    // Rolling animation effect
    for (int i = 0; i < 10; i++) {
      displayNumber(random(1, 7));
      delay(50 + i * 10); // Slower as it "stops"
    }
    
    // Show final result
    displayNumber(dice);
    delay(2000);
  }
}

void displayNumber(int n) {
  // Clamp value to valid range
  if (n < 0) n = 0;
  if (n > 6) n = 6;
  
  digitalWrite(latchPin, LOW);
  shiftOut(dataPin, clockPin, LSBFIRST, digitPattern[n]);
  digitalWrite(latchPin, HIGH);
}
