#include "pitches.h" //加入pitches.h 裡面定義音譜代表的頻率
int melody[] = {
  NOTE_C6, NOTE_D6, NOTE_E6, NOTE_F6, NOTE_G6,
 NOTE_A6, NOTE_B6
}; //Do Re ME Fa So Lo Si 
int duration=300; //聲音持續時間單位毫秒
void setup(){
}
void loop(){
  for (int note=0 ; note < 7; note++){
    tone (3,melody[note],duration);
    //輸出腳位pin3  頻率存於.h內   持續300ms
   //例如第一個音Do 是1047
    delay(1000);
    //每次輸出延遲1秒
  }
  delay(2000);
}
  
