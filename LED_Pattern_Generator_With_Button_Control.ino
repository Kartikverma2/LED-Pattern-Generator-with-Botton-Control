// Array of LED pins - connect LEDs to these digital pins
const int ledPins[] = {2, 3, 4, 5}; 
// Number of LEDs in the array
const int numLeds = sizeof(ledPins) / sizeof(ledPins[0]);
// Push button connected to digital pin 8
const int buttonPin = 8;

// Variable to track the current lighting pattern (0,1,2)
int pattern = 0;
// Last read state of the button (used to detect button press)
bool lastButtonState = HIGH;
// Flag to indicate button was pressed (used to handle pattern change)
bool buttonPressed = false;

void setup() {
  // Set each LED pin as an OUTPUT
  for (int i = 0; i < numLeds; i++) 
    pinMode(ledPins[i], OUTPUT);
  
  // Set button pin as INPUT with internal pull-up resistor enabled
  // This means button not pressed = HIGH, pressed = LOW
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  // Read the current state of the button
  bool currentButtonState = digitalRead(buttonPin);
  
  // Detect falling edge: button released -> pressed (HIGH to LOW)
  if (lastButtonState == HIGH && currentButtonState == LOW) {
    // Cycle pattern number from 0 to 2
    pattern = (pattern + 1) % 3;
    // Set flag to note button has been pressed
    buttonPressed = true;
    // Simple debounce delay to avoid multiple rapid triggers
    delay(200);
  }
  
  // Update last button state for next loop iteration
  lastButtonState = currentButtonState;

  // Reset button pressed flag after handling
  if (buttonPressed) {
    buttonPressed = false;
  }

  // Execute LED pattern based on current pattern value
  switch (pattern) {
    case 0: runningLight(); break;    // Sequentially turn LED on/off
    case 1: blinkAll(); break;         // Blink all LEDs on and off
    case 2: alternatePairs(); break;  // Alternate pairs of LEDs blinking
  }
}

// Pattern 1: Turn on LEDs one at a time in sequence like a running light
void runningLight() {
  for (int i = 0; i < numLeds; i++) {
    digitalWrite(ledPins[i], HIGH);  // Turn LED on
    delay(100);                      // Wait 100ms
    digitalWrite(ledPins[i], LOW);   // Turn LED off
  }
}
// Pattern 2: Blink all LEDs on and off together
void blinkAll() {
  for (int i = 0; i < numLeds; i++) digitalWrite(ledPins[i], HIGH);
  delay(200);                        // LEDs on for 200ms
  for (int i = 0; i < numLeds; i++) digitalWrite(ledPins[i], LOW);
  delay(200);                        // LEDs off for 200ms
}
// Pattern 3: Alternate pairs of LEDs on and off
void alternatePairs() {
  // Turn even-index LEDs on, odd-index off
  for (int i = 0; i < numLeds; i++) digitalWrite(ledPins[i], (i % 2 == 0) ? HIGH : LOW);
  delay(300);
  // Turn odd-index LEDs on, even-index off
  for (int i = 0; i < numLeds; i++) digitalWrite(ledPins[i], (i % 2 == 1) ? HIGH : LOW);
  delay(300);
}


