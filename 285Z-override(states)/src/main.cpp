#include "main.h"
#include "rw-config.h"
#include "Subsystems/lift.h"

//pid 

int e = 0, t = 0;
PID pid(0.2,0,0);
void pidLift(void*x){
    while(true){
        double pos = 360-li.get_position(); 
        pid.setTarget(t);
        double output = pid.update(pos);
        lift(output);
        pros::delay(10); // tried 50 -> 10 ->5 makes it more responsive
    }
}
void initialize(){
    li.set_position(0);
    //l.set_zero_position();
    pros::Task liftPid(pidLift, (void*)0);
    runPreAutonomous(); 
}

void disabled(){}

void competition_initialize(){}

void autonomous() { runAutonomous(); }

void opcontrol() { runDriver(); }