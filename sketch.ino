const int redLED = 7;
const int greenLED = 8;

unsigned long previousRed = 0;
unsigned long previousGreen = 0;

const unsigned long redInterval = 1000;
const unsigned long greenInterval = 2000;

bool redState = LOW;
bool greenState = LOW;

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousRed >= redInterval) {
    previousRed = currentMillis;
    redState = !redState;
    digitalWrite(redLED, redState);
  }

  if (currentMillis - previousGreen >= greenInterval) {
    previousGreen = currentMillis;
    greenState = !greenState;
    digitalWrite(greenLED, greenState);
  }
}
