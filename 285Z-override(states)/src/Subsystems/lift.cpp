#include "Subsystems/lift.h"

pros::MotorGroup l({3,-8}, pros::MotorCartridge::green);
pros::Rotation li(18);

void lift(double x){ l.move(x); }