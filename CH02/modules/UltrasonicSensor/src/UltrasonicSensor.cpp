#include "UltrasonicSensor.h"

UltrasonicSensor::UltrasonicSensor() : _trig(0), _echo(0) {}

void UltrasonicSensor::begin(uint8_t trigPin, uint8_t echoPin) {
  _trig = trigPin;
  _echo = echoPin;
  pinMode(_trig, OUTPUT);
  pinMode(_echo, INPUT);
  digitalWrite(_trig, LOW);
}

unsigned long UltrasonicSensor::timing(unsigned long timeoutUs) {
  digitalWrite(_trig, LOW);
  delayMicroseconds(2);
  digitalWrite(_trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(_trig, LOW);
  return pulseIn(_echo, HIGH, timeoutUs);
}

long UltrasonicSensor::readCM() {
  unsigned long us = timing();
  if (us == 0) return -1;
  // 聲速 340 m/s，來回除 2：us / 58 ≒ cm
  return (long)(us / 58UL);
}

long UltrasonicSensor::readInch() {
  unsigned long us = timing();
  if (us == 0) return -1;
  return (long)(us / 148UL);
}
