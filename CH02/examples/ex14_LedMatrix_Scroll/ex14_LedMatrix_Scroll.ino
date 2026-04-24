// 對應原 lab2-14LED_ARRAY_THREE
// 使用 LedMatrix 模組做捲動顯示

#include "LedMatrix.h"
#include "Pins.h"

LedMatrix matrix(PIN_MATRIX_DIN, PIN_MATRIX_CLK, PIN_MATRIX_CS, MATRIX_COUNT);

void setup() {
  Serial.begin(115200);
  matrix.begin(5);
  matrix.displayString(0, "welcome sean");
}

void loop() {
  delay(1000);
  matrix.clearAll();
  const char msg[] = "arduino";
  for (size_t i = 0; i < sizeof(msg) - 1; i++) {
    matrix.scrollLeft(0, msg[i]);
  }
  delay(1000);
  matrix.clearAll();
  matrix.scrollRight(0, 'O');
  delay(1000);
  matrix.clearAll();
}
