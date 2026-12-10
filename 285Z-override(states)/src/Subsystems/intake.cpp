#include "Subsystems/intake.h"

pros::Motor i(5,pros::MotorCartridge::blue);

void intake(int x){ i.move(x); }
//pros::Motor i(1);
