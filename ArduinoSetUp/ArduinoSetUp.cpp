#include "ArduinoSetUp.h"
#include <Arduino.h>

void ArduinoSetUp::begin() {
  Serial.begin(9600);
  Serial.println("ArduinoSetUp Library Ready. Type 'M' to show all projects.");
}

void ArduinoSetUp::runCommand(char cmd) {
  if (cmd == 'M' || cmd == 'm') showAllProjects();
}

void ArduinoSetUp::showAllProjects() {
  Serial.println(F("===== PROJECT 1 ====="));
  Serial.println(F("const int ledPins[] = {4,5,6,7}; const int btnPins[] = {2,3,8,9}; const int N=4; bool ledState[N]={0}; bool lastBtnState[N]={1}; void setup(){for(int i=0;i<N;i++){pinMode(ledPins[i],OUTPUT); pinMode(btnPins[i],INPUT_PULLUP);} } void loop(){for(int i=0;i<N;i++){bool btn=digitalRead(btnPins[i]); if(lastBtnState[i]==HIGH && btn==LOW){ledState[i]=!ledState[i]; digitalWrite(ledPins[i],ledState[i]); delay(200);} lastBtnState[i]=btn;}}"));
  Serial.println(F("===== PROJECT 2 ====="));
  Serial.println(F("#include <TimeLib.h> ..."));  // Shortened
}
