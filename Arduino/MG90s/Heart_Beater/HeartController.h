#ifndef HEART_CONTROLLER_H
#define HEART_CONTROLLER_H

#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

class HeartController {
public:
  HeartController(uint8_t s0 = 0, uint8_t s1 = 1, uint8_t s2 = 2, uint8_t pot = A0);
  void begin(unsigned long baud = 9600);
  void update();
  void setTimePeriodRange(int minMs, int maxMs);

private:
  Adafruit_PWMServoDriver pwm;
  uint8_t servo0, servo1, servo2;
  uint8_t potPin;
  int timePeriodMin = 300;
  int timePeriodMax = 2000;
  float y = 0;
  float t = 0;
  float d = 330;
  int timePeriod = 1000;
  void heartbeatCycle();
};

#endif
