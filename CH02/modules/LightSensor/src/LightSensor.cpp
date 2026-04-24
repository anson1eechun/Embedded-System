#include "LightSensor.h"

LightSensor::LightSensor() : _pin(0), _threshold(2000) {}

void LightSensor::begin(uint8_t pin) {
  _pin = pin;
  pinMode(_pin, INPUT);
}

int LightSensor::readRaw() {
  return analogRead(_pin);
}

bool LightSensor::isBright() {
  return readRaw() > _threshold;
}
