// 對應原 LAB2-3Ultrasonic
// 使用 UltrasonicSensor 模組讀取距離

#include "UltrasonicSensor.h"
#include "Pins.h"

UltrasonicSensor sonar;

void setup() {
  Serial.begin(115200);
  sonar.begin(PIN_ULTRASONIC_TRIG, PIN_ULTRASONIC_ECHO);
}

void loop() {
  unsigned long us = sonar.timing();
  long cm = sonar.readCM();
  Serial.print("經過時間(us): ");
  Serial.println(us);
  Serial.print("感測距離(cm): ");
  Serial.println(cm);
  delay(1000);
}
