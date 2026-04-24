#include "IRSender.h"

IRSender::IRSender() {}

void IRSender::begin() {
  // IRsend 不需要額外初始化，此函式預留供未來擴充
}

void IRSender::sendSony(unsigned long data, unsigned int nbits) {
  _irsend.sendSony(data, nbits);
}

void IRSender::sendNEC(unsigned long data, unsigned int nbits) {
  _irsend.sendNEC(data, nbits);
}
