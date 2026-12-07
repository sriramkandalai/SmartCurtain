#pragma once
#include "Config.h"
class MotorController {
public:
    void begin();
    void stop();
    void update(int request, float distance);
    int direction() const { return direction_; }
    bool timedOut() const;
private:
    int direction_=0;
    unsigned long stopped_=0, started_=0;
};
