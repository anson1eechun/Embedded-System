// 對應原 LAB2-1pitches
// 使用 Buzzer 模組播放 Do Re Mi Fa So La Si

#include "Buzzer.h"
#include "pitches.h"
#include "Pins.h"

Buzzer buzzer;

const int melody[] = {
  NOTE_C6, NOTE_D6, NOTE_E6, NOTE_F6, NOTE_G6, NOTE_A6, NOTE_B6
};

void setup() {
  buzzer.begin(PIN_BUZZER);
}

void loop() {
  buzzer.playMelody(melody, sizeof(melody) / sizeof(melody[0]), 300, 700);
  delay(2000);
}
