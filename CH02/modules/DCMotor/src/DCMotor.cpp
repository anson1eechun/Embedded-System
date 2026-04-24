#include "DCMotor.h"

DCMotor::DCMotor() : _pin(0), _state(false) {}

void DCMotor::begin(uint8_t pin) {
  _pin = pin;
  pinMode(_pin, OUTPUT);
  off();
}

void DCMotor::on() {
  digitalWrite(_pin, HIGH);
  _state = true;
}

void DCMotor::off() {
  digitalWrite(_pin, LOW);
  _state = false;
}

void DCMotor::toggle() {
  _state ? off() : on();
}

void DCMotor::runPWM(uint8_t speed) {
  analogWrite(_pin, speed);
  _state = speed > 0;
}
