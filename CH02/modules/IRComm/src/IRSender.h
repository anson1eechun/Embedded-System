#ifndef IR_SENDER_H
#define IR_SENDER_H

#include <Arduino.h>
#include <IRremote.h>

// IRSender：封裝 IRremote 的發送端
// 注意：IRremote 函式庫的發送腳位在 ESP32 通常固定於預設腳位
class IRSender {
  public:
    IRSender();
    void begin();

    // 發送 Sony 協議
    void sendSony(unsigned long data, unsigned int nbits = 24);

    // 發送 NEC 協議
    void sendNEC(unsigned long data, unsigned int nbits = 32);

  private:
    IRsend _irsend;
};

#endif
