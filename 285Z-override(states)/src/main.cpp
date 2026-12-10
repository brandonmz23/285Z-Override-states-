#include "main.h"
#include "rw-config.h"
#include "Subsystems/lift.h"
#include "PID.h"

//pid 

// int e = 0, t = 0;
// double pos  = 0, output = 0;
// PID pid(.1,0,0.0);
// void pidLift(void*x) {
//     while(true) {
//         pos = 36000 - li.get_position();

//         pid.setTarget(t);
//         output = pid.update(pos);

//         if (t == 0) output = 0;

//         double motorCommand = std::clamp(output, -127.0, 127.0);

//         lift(motorCommand);

//         displayLiftDebug(
//             li.get_position(),
//             pos,
//             t - pos,
//             motorCommand,
//             t
//         );

//         pros::delay(10);
//     }
// }

// void liftPIDTask(void*) {
//     while (true) {
//         updateLiftPID();
//         pros::delay(10);
//     }
// }

void initialize(){
    //li.set_position(36000);
    //l.set_zero_position();
    //pros::Task liftPid(pidLift, (void*)0);
    //pros::Task liftTask(liftPIDTask);

    lift_motors.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
	lift_motors.tare_position();
    runPreAutonomous(); 
}

void disabled(){}

void competition_initialize(){}

void autonomous() { runAutonomous(); }

void opcontrol() { runDriver(); }