// 對應原 lab2-11oled
// 使用 OledDisplay 模組顯示數字、浮點數與字串

#include "OledDisplay.h"

OledDisplay oled;

void setup() {
  oled.begin();
}

void loop() {
  oled.clear();
  oled.setCursor(0, 0);
  oled.printNumber(54321);
  oled.setCursor(1, 0);
  oled.printFloat(3.1415);
  oled.setCursor(2, 0);
  oled.print("Hello");
  delay(1000);
}
