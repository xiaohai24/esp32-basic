#include <Arduino.h>

hw_timer_t * timer = NULL;

void IRAM_ATTR onTimer(){
  Serial.println("Timer triggered");
}

void setup() {
  Serial.begin(9600);
  timer = timerBegin(0, 80, true); // Timer 0, prescaler 80, count up
  timerAttachInterrupt(timer, &onTimer, true); // Attach onTimer function
  timerAlarmWrite(timer, 1000000, true); // Set alarm to 1 second, auto-reload
  timerAlarmEnable(timer); // Enable the alarm
}

void loop() {
  // put your main code here, to run repeatedly:
}

