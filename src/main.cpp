#include <Arduino.h>

constexpr uint8_t RED_PIN = 9;
constexpr uint8_t GREEN_PIN = 10;
constexpr uint8_t BLUE_PIN = 11;
constexpr uint8_t BUTTON_PIN = 2;

enum class Mode : uint8_t { Rainbow, Pulse, Strobe };
Mode mode = Mode::Rainbow;

bool previousButton = HIGH;
uint32_t lastButtonPressTime = 0;
uint32_t lastFrame = 0;
uint16_t step = 0;
uint8_t pulse = 0;
int8_t pulseDirection = 1;
bool strobeOn = false;

void setColor(uint8_t red, uint8_t green, uint8_t blue) {
  analogWrite(RED_PIN, red);
  analogWrite(GREEN_PIN, green);
  analogWrite(BLUE_PIN, blue);
}

void nextMode() {
  mode = static_cast<Mode>((static_cast<uint8_t>(mode) + 1) % 3);
}

void setup() {
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  setColor(0, 0, 0);
}

void loop() {
  const uint32_t now = millis();
  const bool button = digitalRead(BUTTON_PIN);

  if (previousButton == HIGH && button == LOW &&
      (lastButtonPressTime == 0 || now - lastButtonPressTime >= 200)) {
    nextMode();
    lastButtonPressTime = now;
  }
  previousButton = button;

  const uint16_t interval = mode == Mode::Strobe ? 500 : 25;
  if (now - lastFrame < interval) return;
  lastFrame = now;

  if (mode == Mode::Rainbow) {
    const uint16_t phase = (step++ * 3UL) % 768;
    if (phase < 256) setColor(255 - phase, phase, 0);
    else if (phase < 512) setColor(0, 255 - (phase - 256), phase - 256);
    else setColor(phase - 512, 0, 255 - (phase - 512));
  } else if (mode == Mode::Pulse) {
    pulse = static_cast<uint8_t>(pulse + pulseDirection * 5);
    if (pulse >= 245) { pulse = 245; pulseDirection = -1; }
    if (pulse <= 10) { pulse = 10; pulseDirection = 1; }
    setColor(pulse, 0, pulse / 3);
  } else {
    strobeOn = !strobeOn;
    setColor(strobeOn ? 255 : 0, strobeOn ? 255 : 0, strobeOn ? 255 : 0);
  }
}
