#ifndef IR_RECEIVER_H
#define IR_RECEIVER_H

#include <Arduino.h>
#include <IRremote.h>

// IRReceiver：封裝 IRremote 的接收端
// 使用 begin(pin) 啟動，decode() 檢查是否有新訊號
class IRReceiver {
  public:
    IRReceiver();

    void begin(uint8_t pin);

    // 若解碼成功回傳 true，結果儲存於 lastValue()
    bool decode();

    // 上一次解碼的原始值 (協議碼)
    unsigned long lastValue() const { return _lastValue; }

    // 讓接收端繼續監聽下一個訊號
    void resume();

  private:
    IRrecv *_irrecv;
    decode_results _results;
    unsigned long _lastValue;
};

#endif
