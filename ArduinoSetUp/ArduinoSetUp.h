#ifndef ARDUINOSETUP_H
#define ARDUINOSETUP_H
#include <Arduino.h>

class ArduinoSetUp {
  public:
    void begin();
    void runCommand(char cmd);
  private:
    void showAllProjects();
};

#endif
