#include "Subsystems/intake.h"

pros::Motor i(3,pros::MotorCartridge::blue);

void intake(int x){ i.move(x); }