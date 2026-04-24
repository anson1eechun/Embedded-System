// 對應原 LAB2-9-2RFID
// 使用 RFIDReader 模組讀卡並輸出 UID

#include "RFIDReader.h"
#include "Pins.h"

RFIDReader rfid(PIN_RFID_SS, PIN_RFID_RST);

void setup() {
  Serial.begin(115200);
  rfid.begin();
}

void loop() {
  String uid = rfid.readUID();
  if (uid.length() > 0) {
    Serial.print("偵測到 RFID: ");
    Serial.println(uid);
  }
  delay(1000);
}
