#include "RFIDReader.h"

RFIDReader::RFIDReader(uint8_t ssPin, uint8_t rstPin) : _rfid(ssPin, rstPin) {}

void RFIDReader::begin() {
  SPI.begin();
  _rfid.PCD_Init();
}

String RFIDReader::readUID() {
  String uid;
  if (_rfid.PICC_IsNewCardPresent() && _rfid.PICC_ReadCardSerial()) {
    for (byte i = 0; i < _rfid.uid.size; i++) {
      if (_rfid.uid.uidByte[i] < 0x10) uid += "0";
      uid += String(_rfid.uid.uidByte[i], HEX);
    }
  }
  halt();
  return uid;
}

void RFIDReader::halt() {
  _rfid.PICC_HaltA();
  _rfid.PCD_StopCrypto1();
}

bool RFIDReader::selfTest() {
  return _rfid.PCD_PerformSelfTest();
}

void RFIDReader::dumpVersion() {
  _rfid.PCD_DumpVersionToSerial();
}
