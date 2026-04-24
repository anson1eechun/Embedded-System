// 對應原 LAB2-9-1RFID_firmware_check
// 使用 RFIDReader 模組執行自我測試

#include "RFIDReader.h"
#include "Pins.h"

RFIDReader rfid(PIN_RFID_SS, PIN_RFID_RST);

void setup() {
  Serial.begin(115200);
  while (!Serial);
  rfid.begin();

  Serial.println(F("MFRC522 Digital self test"));
  rfid.dumpVersion();
  Serial.println(F("Performing test..."));
  bool ok = rfid.selfTest();
  Serial.println(F("-----------------------------"));
  Serial.print(F("Result: "));
  Serial.println(ok ? F("OK") : F("DEFECT or UNKNOWN"));
}

void loop() {}
