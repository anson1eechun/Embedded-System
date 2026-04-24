// 對應原 LAB2-7DCmotor
// 使用 DCMotor 模組控制 DC 馬達或 LED 的開關

#include "DCMotor.h"
#include "Pins.h"

DCMotor motor;

void setup() {
  Serial.begin(115200);
  motor.begin(PIN_DC_MOTOR);
}

void loop() {
  motor.on();
  delay(1000);
  motor.off();
  delay(2000);
}
