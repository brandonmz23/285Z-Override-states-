#include "Subsystems/toggle.h"

pros::Motor tog(7,pros::MotorCartridge::blue);
pros::Optical o(10);  //port , timeout?


void toggle(int x){ tog.move(x); }