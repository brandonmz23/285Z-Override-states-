#include "Subsystems/lift.h"
#include <algorithm>
pros::MotorGroup l({-3,10}, pros::MotorCartridge::green);
pros::Rotation li(18);

void lift(double x){ 
    x = std::clamp(x, -127.0, 127.0);
    l.move(x); }