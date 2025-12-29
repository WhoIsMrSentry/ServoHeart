#include "HeartController.h"
#include <math.h>

HeartController::HeartController(uint8_t s0, uint8_t s1, uint8_t s2, uint8_t pot)
  : pwm(), servo0(s0), servo1(s1), servo2(s2), potPin(pot) {
}

void HeartController::begin(unsigned long baud) {
  Serial.begin(baud);
  pinMode(potPin, INPUT);
  pwm.begin();
  pwm.setPWMFreq(60);
  delay(10);
}

void HeartController::setTimePeriodRange(int minMs, int maxMs) {
  timePeriodMin = minMs;
  timePeriodMax = maxMs;
}

void HeartController::update() {
  heartbeatCycle();
}

void HeartController::heartbeatCycle() {
  float i;
  int raw = analogRead(potPin);
  timePeriod = map(raw, 0, 1023, timePeriodMin, timePeriodMax);

  for (i = 0; i < (3 * timePeriod / 40.0f); i++) {
    y = sin(i / (timePeriod / 20.0f));
    d = 430 - (y * 100);
    t = 350 + y * 50;
    pwm.setPWM(servo0, 0, (uint16_t)d);
    pwm.setPWM(servo1, 0, (uint16_t)d);
    pwm.setPWM(servo2, 0, (uint16_t)t);
    delay(10);
  }

  for (i = 0; i < (3 * timePeriod / 400.0f); i++) {
    y = sin(i / (timePeriod / 20.0f));
    d = 430;
    t = 350;
    pwm.setPWM(servo0, 0, (uint16_t)d);
    pwm.setPWM(servo2, 0, (uint16_t)t);
    delay(10);
  }

  for (i = 0; i < ((7 * timePeriod) / 400.0f); i++) {
    y = sin(i / (timePeriod / 20.0f));
    d = 430;
    pwm.setPWM(servo1, 0, (uint16_t)d);
    pwm.setPWM(servo2, 0, (uint16_t)t);
    delay(10);
  }
}
