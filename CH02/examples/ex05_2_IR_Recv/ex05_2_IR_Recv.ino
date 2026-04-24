// 對應原 LAB2-5-2-ir_recv
// 使用 IRReceiver 模組接收紅外線訊號

#include "IRReceiver.h"
#include "Pins.h"

IRReceiver receiver;

void setup() {
  Serial.begin(115200);
  receiver.begin(PIN_IR_RECV);
  Serial.println("IR receiver ready");
}

void loop() {
  if (receiver.decode()) {
    unsigned long value = receiver.lastValue();
    Serial.println(value, HEX);
    if (value == 0xFF38A7) {
      Serial.println("Turn On!");
    }
    receiver.resume();
  }
  delay(100);
}
