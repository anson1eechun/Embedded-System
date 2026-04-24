#ifndef DOOR_LOCK_H
#define DOOR_LOCK_H

#include <Arduino.h>
#include "RFIDReader.h"
#include "ServoMotor.h"

// DoorLock：組合模組
// 以 RFID 授權卡觸發 Servo 開門，並點亮指示 LED
// 整合 LAB2-10 的行為
class DoorLock {
  public:
    DoorLock(RFIDReader &reader, ServoMotor &servo, uint8_t ledPin);

    // 設定授權 UID（小寫 16 進制，無分隔）
    void setAuthorizedUID(const String &uid);

    void begin(int closedAngle = 10, int openAngle = 100,
               unsigned long openDurationMs = 3000);

    // 於 loop() 呼叫；偵測到授權卡會自動開門
    bool poll();

    // 直接呼叫開門動作
    void open();

  private:
    RFIDReader &_reader;
    ServoMotor &_servo;
    uint8_t _ledPin;
    String _authorized;
    int _closedAngle;
    int _openAngle;
    unsigned long _openDuration;
};

#endif
