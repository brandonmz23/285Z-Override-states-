#include "Subsystems/lift.h"

pros::MotorGroup l({4,5}, pros::MotorCartridge::green);

void lift(double x){ l.move(x); }