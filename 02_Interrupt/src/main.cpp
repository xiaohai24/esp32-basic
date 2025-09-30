#include <Arduino.h>

volatile bool flag = false;

void IRAM_ATTR isr(){
  flag = true;
}

void setup() {
  Serial.begin(9600);
  pinMode(4, INPUT_PULLUP);
  attachInterrupt(digitalPinToInterrupt(4), isr, FALLING);
}

void loop() {
  if(flag){
    Serial.println("Ngắt!");
    flag = false;
  }
  delay(100);
}
