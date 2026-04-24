// 對應原 lab2-12LED_ARRAY
// 使用 LedMatrix 模組逐點點亮、熄滅

#include "LedMatrix.h"
#include "Pins.h"

LedMatrix matrix(PIN_MATRIX_DIN, PIN_MATRIX_CLK, PIN_MATRIX_CS, MATRIX_COUNT);

void setup() {
  Serial.begin(115200);
  matrix.begin(5);
}

void loop() {
  const struct { uint8_t r; uint8_t c; } points[] = {{0,0},{0,7},{7,0},{7,7}};
  for (auto p : points) {
    matrix.setLed(0, p.r, p.c, true);
    delay(1000);
  }
  for (auto p : points) {
    matrix.setLed(0, p.r, p.c, false);
    delay(1000);
  }
}
