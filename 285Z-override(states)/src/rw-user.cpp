#include "rw-config.h"
#include "main.h"
#include "Subsystems/intake.h"
#include "Subsystems/toggle.h"
#include "Subsystems/bucket.h"
#include "Subsystems/claw.h"
#include "Subsystems/lift.h"
#include "PID.h"



void runAutonomous() {
  
  runSelectedAuton();
}

double stick(pros::controller_analog_e_t axis) {
  return controller_1.get_analog(axis) * 100.0 / 127.0;
}


//controller_1.get_digital_new_press
void runDriver() {
  stopChassis(pros::MotorBrake::coast);
  heading_correction = false;
  bool lup = false, ldown = false;
  uint32_t lastLiftUpdate = 0;
  const int liftInterval = 100;
  
  while (true) {
    
    driverArcade(stick(pros::E_CONTROLLER_ANALOG_LEFT_Y), stick(pros::E_CONTROLLER_ANALOG_RIGHT_X));

    //controls
    bool up = controller_1.get_digital(pros::E_CONTROLLER_DIGITAL_R1);
    bool down = controller_1.get_digital(pros::E_CONTROLLER_DIGITAL_R2);

    bool in = controller_1.get_digital(pros::E_CONTROLLER_DIGITAL_L1);
    bool out = controller_1.get_digital(pros::E_CONTROLLER_DIGITAL_L2);

    
    bool x = controller_1.get_digital(pros::E_CONTROLLER_DIGITAL_X); //toggle
    bool y = controller_1.get_digital(pros::E_CONTROLLER_DIGITAL_Y); //bucket

    
    // uint32_t now = pros::millis();
    bool a = controller_1.get_digital(pros::E_CONTROLLER_DIGITAL_A);
    bool b = controller_1.get_digital(pros::E_CONTROLLER_DIGITAL_B);

    // if (up && now - lastLiftUpdate >= liftInterval) {
    //     t += 500;
    //      if (t > 7500) {
    //         t = 7500;
    //     }
    //     lastLiftUpdate = now;
    // }

    // if (down && now - lastLiftUpdate >= liftInterval) {
    //     t -= 500;

    //     if (t < 0) {
    //         t = 0;
    //     }

    //     lastLiftUpdate = now;
    // }
    // if (up && !lup) {
    //     t += 1000;
    // }

    // if (down && !ldown) {
    //     t -= 1000;
    //     if (t < 0) t = 0;
    // }

    // lup = up;
    // ldown = down;


    if (x){ toggle(75); } else if(!x) { toggle(0); }
    //if (a){ intake(75); } else if(!a) { intake(0); }
    if (y){ dump(1); } else if(!y) { dump(0); }

    if (in){ ascore(-100); } else if(!in && !out) { score(0); }
    if (out){ ascore(100); } else if(!out && !in) { score(0); }


    // if (up){ lift(100); } else if(!up && !down) { lift(0); }
    // if (down){ lift(-100); } else if(!up && !down) { lift(0); }



    // if (up){ lift(127);}
    // if (down){ lift(-127);}


    //color sensor test
    // if ((o.get_proximity()<200 )&&(o.get_hue() < 20 || o.get_hue()>340)){
    //   intake(75);
    // } else { intake(0);}


    //ds test 
    // if (d.get()<200 && d.get()>100){
    //   intake(75);
    // } else { intake(0);}

    uint32_t now = pros::millis();

    if (up){lift_Manual(100); } else if(down) { lift_Manual(-100); } else { lift_Manual(0); }


    updateLiftPID();

    pros::delay(20);
  }
}

void runPreAutonomous() {
  inertial_sensor.reset(true);

  // odom tracking 
  startOdometry();
  //MCL
  //startMcl();

  addAuton("Skills", skills); 
  addAuton("Tuning Test", exampleAuton);
  addAuton("Async Example", asyncExample);
  addAuton("Drive Calibration", calibrateDrive); 
  addAuton("Left Faster", game_auto_left_faster);

  startAutonSelector();

}
