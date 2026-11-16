#include "rw-config.h"

// IMPORTANT: Remember to add respective function declarations to include/rw-config.h
// Then add each routine to the auton selector with addAuton() in runPreAutonomous() (src/rw-user.cpp)
// Format: returnType functionName() { code }

void exampleAuton() {
  // Use this for tuning linear and turn pid
  driveTo(60, 3000);
  turnToAngle(90, 2000);
  turnToAngle(135, 2000);
  turnToAngle(150, 2000);
  turnToAngle(160, 2000);
  turnToAngle(165, 2000);
  turnToAngle(0, 2000);
  driveTo(-60, 3000);
}


/*
 * asyncExample
 * Shows background motions: start a move, run the intake while it drives, and stop it early with a sensor.
 */
void asyncExample() {
  // setPose(0, 0, 0);

  // // Start driving in the background, then start the intake 12 inches into the move
  // runAsync([]{ moveToPoint(0, 48, 1, 3000); });
  // waitUntilTraveled(12);
  // intake_motor.move_voltage(12000);

  // // Stop the move early once the intake sensor sees an object
  // while (isMotionRunning() && intake_distance.get() >= 50) {
  //   pros::delay(5);
  // }
  // cancelMotion();
  // waitForMotion();
  // intake_motor.brake();

  // // Turn around and drive back
  // runAsync([]{
  //   turnToAngle(180, 1500);
  //   moveToPoint(0, 0, 1, 3000);
  // });
  // waitForMotion();
}

