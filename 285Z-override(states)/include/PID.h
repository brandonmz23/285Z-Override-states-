#pragma once
#include "main.h"

extern double lift_target_position;
extern double lift_error_sum;
extern double last_lift_error;

void lift_target(double target, double speed);
void setLiftTarget(double target);
void setLiftSpeed(double speed);
void updateLiftPID();

extern void lift_Manual(double power);

extern pros::MotorGroup lift_motors;