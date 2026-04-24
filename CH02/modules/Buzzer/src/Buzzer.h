#ifndef BUZZER_H
#define BUZZER_H

#include <Arduino.h>

// Buzzer：封裝蜂鳴器/喇叭的音階與節奏播放
class Buzzer {
  public:
    Buzzer();

    // 指定訊號腳位（tone 可直接輸出，無需 pinMode）
    void begin(uint8_t pin);

    // 播放單音 frequency(Hz) duration(ms)；duration=0 為持續發聲
    void playTone(unsigned int frequency, unsigned long duration = 0);

    // 停止蜂鳴
    void stop();

    // 播放一整首旋律：melody 為頻率陣列，length 為音符數量
    // noteDuration 每音長度(ms)，gap 每音之間間隔(ms)
    void playMelody(const int *melody, size_t length,
                    unsigned long noteDuration = 300,
                    unsigned long gap = 100);

  private:
    uint8_t _pin;
    bool _attached;
};

#endif
