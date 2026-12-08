#include "Subsystems/claw.h"
pros::Motor c(2,pros::MotorCartridge::blue);
pros::Distance d(10);

void score(int i){ c.move(i*127); }

void ascore(int i){ c.move(i); }