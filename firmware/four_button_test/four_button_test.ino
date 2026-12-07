// Seeed Studio XIAO ESP32S3
// 4 regular buttons on GPIO 1, 2, 3, 4
// Wiring: one leg to GPIO, other leg to GND

const int buttonPins[4] = {1, 2, 3, 4};

bool lastButtonState[4] = {HIGH, HIGH, HIGH, HIGH};
bool buttonState[4] = {HIGH, HIGH, HIGH, HIGH};

unsigned long lastDebounceTime[4] = {0, 0, 0, 0};
const unsigned long debounceDelay = 30;

void setup() {
  Serial.begin(115200);

  for (int i = 0; i < 4; i++) {
    pinMode(buttonPins[i], INPUT_PULLUP);
  }

  Serial.println("XIAO ESP32S3 4-button test ready");
}

void loop() {
  for (int i = 0; i < 4; i++) {
    bool reading = digitalRead(buttonPins[i]);

    if (reading != lastButtonState[i]) {
      lastDebounceTime[i] = millis();
    }

    if ((millis() - lastDebounceTime[i]) > debounceDelay) {
      if (reading != buttonState[i]) {
        buttonState[i] = reading;

        if (buttonState[i] == LOW) {
          Serial.print("Button ");
          Serial.print(i + 1);
          Serial.println(" pressed");
        }
      }
    }

    lastButtonState[i] = reading;
  }
}