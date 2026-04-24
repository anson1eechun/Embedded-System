#ifndef RFID_READER_H
#define RFID_READER_H

#include <Arduino.h>
#include <SPI.h>
#include <MFRC522.h>

// RFIDReader：包裝 MFRC522，簡化讀卡流程
class RFIDReader {
  public:
    RFIDReader(uint8_t ssPin, uint8_t rstPin);

    void begin();

    // 讀取目前卡片 UID 的 16 進制字串；未感測到卡回空字串
    String readUID();

    // 停止當前卡片通訊
    void halt();

    // 執行自我測試，回傳 true 表示 OK
    bool selfTest();

    // 將韌體版本輸出到 Serial
    void dumpVersion();

  private:
    MFRC522 _rfid;
};

#endif
