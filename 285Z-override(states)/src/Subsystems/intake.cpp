#include "Subsystems/intake.h"

pros::Motor i(22,pros::MotorCartridge::blue);

void intake(int x){ i.move(x); }
//pros::Motor i(1);
