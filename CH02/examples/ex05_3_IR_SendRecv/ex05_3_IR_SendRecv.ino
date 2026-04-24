// 對應原 LAB2-5-3 ir_send_and_res
// 同一台板子同時送與接，驗證回授

#include "IRSender.h"
#include "IRReceiver.h"
#include "Pins.h"

IRSender sender;
IRReceiver receiver;

void setup() {
  Serial.begin(115200);
  receiver.begin(PIN_IR_RECV);
  sender.begin();
  Serial.println("IR self-loop ready");
}

void loop() {
  sender.sendSony(0xFF38C7, 24);
  if (receiver.decode()) {
    unsigned long value = receiver.lastValue();
    Serial.println(value, HEX);
    if (value == 0xFF38C7) {
      Serial.println("Got you!");
    }
    receiver.resume();
  }
  delay(250);
}
