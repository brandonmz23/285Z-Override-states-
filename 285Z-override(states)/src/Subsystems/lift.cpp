#include "Subsystems/lift.h"

pros::MotorGroup l({-3,10}, pros::MotorCartridge::red);
pros::Rotation li(18);

void lift(double x){ l.move(x); }