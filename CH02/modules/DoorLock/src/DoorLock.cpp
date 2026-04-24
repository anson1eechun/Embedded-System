#include "DoorLock.h"

DoorLock::DoorLock(RFIDReader &reader, ServoMotor &servo, uint8_t ledPin)
  : _reader(reader), _servo(servo), _ledPin(ledPin),
    _closedAngle(10), _openAngle(100), _openDuration(3000) {}

void DoorLock::setAuthorizedUID(const String &uid) {
  _authorized = uid;
}

void DoorLock::begin(int closedAngle, int openAngle, unsigned long openDurationMs) {
  _closedAngle = closedAngle;
  _openAngle = openAngle;
  _openDuration = openDurationMs;
  pinMode(_ledPin, OUTPUT);
  digitalWrite(_ledPin, LOW);
  _servo.writeAngle(_closedAngle);
}

bool DoorLock::poll() {
  String uid = _reader.readUID();
  if (uid.length() == 0) return false;

  Serial.print("偵測到 RFID: ");
  Serial.println(uid);
  if (uid == _authorized) {
    open();
    return true;
  }
  return false;
}

void DoorLock::open() {
  _servo.writeAngle(_openAngle);
  digitalWrite(_ledPin, HIGH);
  delay(_openDuration);
  _servo.writeAngle(_closedAngle);
  digitalWrite(_ledPin, LOW);
}
