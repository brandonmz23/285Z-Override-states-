#include "rw-config.h"

void runAutonomous() {
  
  runSelectedAuton();
}

double stick(pros::controller_analog_e_t axis) {
  return controller_1.get_analog(axis) * 100.0 / 127.0;
}

void runDriver() {
  stopChassis(pros::MotorBrake::coast);
  heading_correction = false;
  while (true) {
    
    driverArcade(stick(pros::E_CONTROLLER_ANALOG_LEFT_Y), stick(pros::E_CONTROLLER_ANALOG_RIGHT_X));
    

    pros::delay(10);
  }
}

void runPreAutonomous() {
  inertial_sensor.reset(true);

  // odom tracking 
  startOdometry();
  //MCL
  startMcl();

  addAuton("Tuning Test", exampleAuton);
  addAuton("Async Example", asyncExample);
  addAuton("Drive Calibration", calibrateDrive); 
  startAutonSelector();
}
