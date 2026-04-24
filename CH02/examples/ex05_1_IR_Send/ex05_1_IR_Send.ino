// 對應原 LAB2-5-1ir_send
// 使用 IRSender 模組每 0.5 秒送出 Sony 訊號

#include "IRSender.h"

IRSender sender;

void setup() {
  sender.begin();
}

void loop() {
  sender.sendSony(0xFF38A7, 24);
  delay(500);
}
