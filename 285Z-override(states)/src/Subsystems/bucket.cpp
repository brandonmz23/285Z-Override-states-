#include "Subsystems/bucket.h"

pros::Motor b(22,pros::MotorCartridge::green); // diff port & cart

void dump(int x){
    int p;
    p = (x == 1) ? 90 : 0;
    b.move_absolute(p,100);
}