#include "MotorController.h"
using namespace Config;
void MotorController::begin() {
    digitalWrite(EN, LOW);
    pinMode(EN, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
    digitalWrite(IN1, LOW); digitalWrite(IN2, LOW);
    stopped_=millis();
}
void MotorController::stop() {
    analogWrite(EN, 0);
    if (direction_ != 0) { direction_=0; stopped_=millis(); }
}
bool MotorController::timedOut() const {
    return direction_ != 0 && millis()-started_ >= TIMEOUT_MS;
}
void MotorController::update(int request, float distance) {
    if (direction_ != 0 && request != direction_) stop();
    if (!request) return;
    if (!direction_) {
        if (millis()-stopped_ < REVERSE_MS) return;
        digitalWrite(IN1, request==1 ? HIGH : LOW);
        digitalWrite(IN2, request==1 ? LOW : HIGH);
        direction_=request; started_=millis();
    }
    float remaining=direction_==1 ? distance-OPEN_CM : CLOSE_CM-distance;
    if (remaining<=0) { stop(); return; }
    float fraction=constrain(remaining/SLOW_CM, 0.0f, 1.0f);
    int pwm=MIN_PWM+int((MAX_PWM-MIN_PWM)*fraction);
    float ramp=constrain(float(millis()-started_)/RAMP_MS, 0.0f, 1.0f);
    int rampPwm=MIN_PWM+int((MAX_PWM-MIN_PWM)*ramp);
    analogWrite(EN, min(pwm,rampPwm));
}
