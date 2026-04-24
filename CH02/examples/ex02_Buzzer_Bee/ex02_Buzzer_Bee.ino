// 對應原 LAB2-2pitches_BEE
// 使用 Buzzer 模組播放「小蜜蜂」

#include "Buzzer.h"
#include "pitches.h"
#include "Pins.h"

Buzzer buzzer;

const int melody[] = {
  NOTE_C5, NOTE_C5, NOTE_G5, NOTE_G5, NOTE_A5, NOTE_A5, NOTE_G5, 0,
  NOTE_F5, NOTE_F5, NOTE_E5, NOTE_E5, NOTE_D5, NOTE_D5, NOTE_C5, 0
};

void setup() {
  buzzer.begin(PIN_BUZZER);
}

void loop() {
  buzzer.playMelody(melody, sizeof(melody) / sizeof(melody[0]), 250, 75);
  delay(2000);
}
