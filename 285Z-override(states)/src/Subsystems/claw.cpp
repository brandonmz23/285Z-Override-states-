#include "Subsystems/claw.h"
pros::Motor c(2,pros::MotorCartridge::blue);

void score(int i){ c.move(i*127); }

void ascore(int i){ c.move(i); }