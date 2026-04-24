#include "ServoMotor.h"

ServoMotor::ServoMotor() : _pin(0), _attached(false) {}

void ServoMotor::begin(uint8_t pin) {
  _pin = pin;
  _servo.attach(_pin);
  _attached = true;
}

void ServoMotor::writeAngle(int angle) {
  if (!_attached) return;
  if (angle < 0) angle = 0;
  if (angle > 180) angle = 180;
  _servo.write(angle);
}

void ServoMotor::sweep(int from, int to, unsigned long stepDelayMs) {
  if (!_attached) return;
  if (from == to) {
    writeAngle(from);
    return;
  }
  int step = (to > from) ? 1 : -1;
  for (int pos = from; pos != to; pos += step) {
    _servo.write(pos);
    delay(stepDelayMs);
  }
  _servo.write(to);
}

int ServoMotor::readAngle() {
  return _attached ? _servo.read() : -1;
}

void ServoMotor::detach() {
  if (_attached) {
    _servo.detach();
    _attached = false;
  }
}
