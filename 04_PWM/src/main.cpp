#include <Arduino.h>

int ledPin = 4;
int chanel = 0;
int freq = 5000;
int resolution = 8;

void setup() {
  ledcSetup(chanel, freq, resolution);
  ledcAttachPin(ledPin, chanel);
}

void loop() {
  for(int dutyCycle = 0; dutyCycle <= 255; dutyCycle++){
    ledcWrite(chanel, dutyCycle);
    delay(15);
  }
  for(int dutyCycle = 255; dutyCycle >= 0; dutyCycle--){
    ledcWrite(chanel, dutyCycle);
    delay(15);
  }
}

