#include "Subsystems/lift.h"

pros::MotorGroup l({-4,-5}, pros::MotorCartridge::green);
pros::Rotation li(11);

void lift(double x){ l.move(x); }