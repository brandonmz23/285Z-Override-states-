#include "Subsystems/toggle.h"

pros::Motor tog(-7,pros::MotorCartridge::green);
pros::Optical o(22);  //port , timeout?

void toggle(int x){ tog.move(x); }