#include "Subsystems/intake.h"
pros::Motor i(1);
void intake(int a){
    i.move(a);
}
