// 對應原 lab2-13LED_ARRAY_TWO
// 使用 LedMatrix 模組循環顯示 0-9

#include "LedMatrix.h"
#include "Pins.h"

LedMatrix matrix(PIN_MATRIX_DIN, PIN_MATRIX_CLK, PIN_MATRIX_CS, MATRIX_COUNT);
const char digits[] = "1234567890";
int idx = 0;

void setup() {
  Serial.begin(115200);
  matrix.begin(8);
}

void loop() {
  matrix.displayChar(0, digits[idx]);
  idx = (idx + 1) % (sizeof(digits) - 1);
  delay(1000);
  matrix.clearAll();
  delay(200);
}
