#include <IRremote.h>

IRsend irsend;

void setup()
{
}

void loop() {
  
  irsend.sendSony(0xFF38A7, 24); //傳送16進位的訊號
  
  delay(500); //每0.5秒傳送一次
}
