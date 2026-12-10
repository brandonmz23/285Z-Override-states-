#include "main.h"
#include "rw-config.h"
#include "Subsystems/lift.h"

//pid 

int e = 0, t = 0;
double pos  = 0, output = 0;
PID pid(.05,0,0);
void pidLift(void*x){
    while(true){
        pos = 36000 - li.get_position(); 
        pid.setTarget(t);
        output = pid.update(pos);
        if (t==0) output = 0;
        lift(output);
        pros::lcd::print(0, "Target: %d", t);
        pros::lcd::print(1, "Raw: %.0f", li.get_position());
        pros::lcd::print(2, "Position: %.0f", pos);
        pros::lcd::print(3, "Error: %.0f", t - pos);
        pros::lcd::print(4, "Output: %.2f", output);
        pros::delay(10); // tried 50 -> 10 ->5 makes it more responsive
    }
}
void initialize(){
    li.set_position(36000);
    //l.set_zero_position();
    pros::Task liftPid(pidLift, (void*)0);
    runPreAutonomous(); 
}

void disabled(){}

void competition_initialize(){}

void autonomous() { runAutonomous(); }

void opcontrol() { runDriver(); }