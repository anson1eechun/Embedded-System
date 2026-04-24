// 對應原 LAB2-8AI_Window
// 光感測驅動伺服馬達（亮 → 開窗；暗 → 關窗）

#include "ServoMotor.h"
#include "LightSensor.h"
#include "Pins.h"

ServoMotor window;
LightSensor lightSensor;

const int CLOSED_ANGLE = 10;
const int OPEN_ANGLE = 100;

void setup() {
  Serial.begin(115200);
  window.begin(PIN_SERVO);
  lightSensor.begin(PIN_LIGHT_SENSOR);
  lightSensor.setThreshold(2000);
}

void loop() {
  int raw = lightSensor.readRaw();
  int angle = window.readAngle();
  Serial.print("Angle: ");
  Serial.print(angle);
  Serial.print(", Light: ");
  Serial.println(raw);

  if (lightSensor.isBright() && angle < OPEN_ANGLE) {
    window.writeAngle(OPEN_ANGLE);
  } else if (!lightSensor.isBright() && angle > CLOSED_ANGLE) {
    window.writeAngle(CLOSED_ANGLE);
  }
  delay(1000);
}
