// 對應原 LAB2-6servo
// 使用 ServoMotor 模組做 0→180→0 的掃描

#include "ServoMotor.h"
#include "Pins.h"

ServoMotor servo;

void setup() {
  servo.begin(PIN_SERVO);
}

void loop() {
  servo.sweep(0, 180, 20);
  servo.sweep(180, 0, 20);
}
