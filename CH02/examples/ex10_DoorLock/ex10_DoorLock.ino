// 對應原 LAB2-10DoorLOck
// 組合 DoorLock 模組：RFID 授權卡 → Servo 開門 + LED 指示

#include "DoorLock.h"
#include "RFIDReader.h"
#include "ServoMotor.h"
#include "Pins.h"

RFIDReader rfid(PIN_RFID_SS, PIN_RFID_RST);
ServoMotor servo;
DoorLock doorLock(rfid, servo, PIN_LED_INDICATOR);

void setup() {
  Serial.begin(115200);
  rfid.begin();
  servo.begin(PIN_SERVO_DOOR);
  doorLock.setAuthorizedUID("cef88c79");
  doorLock.begin(10, 100, 3000);
}

void loop() {
  doorLock.poll();
  delay(1000);
}
