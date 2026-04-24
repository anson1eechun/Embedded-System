#include "pitches.h" //加入pitches.h 裡面定義音譜代表的頻率
int melody[] = {
  NOTE_C5, NOTE_C5, NOTE_G5, NOTE_G5, NOTE_A5, NOTE_A5, NOTE_G5, 0, 
  NOTE_F5, NOTE_F5, NOTE_E5, NOTE_E5, NOTE_D5, NOTE_D5, NOTE_C5, 0
};  //依簡譜擺入音階

int duration=250; //聲音持續時間單位毫秒
void setup(){
}
void loop(){
  for (int note=0 ; note < 7; note++){
    tone (3,melody[note],duration);  
  
    delay(325);
    
    noTone(3);//讓pin3停止輸出聲音
    
  }
  delay(2000);
}
  
