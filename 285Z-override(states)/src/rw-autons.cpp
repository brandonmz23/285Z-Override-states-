#include "rw-config.h"
#include "Subsystems/lift.h"
#include "Subsystems/claw.h"
#include "PID.h"

// IMPORTANT: Remember to add respective function declarations to include/rw-config.h
// Then add each routine to the auton selector with addAuton() in runPreAutonomous() (src/rw-user.cpp)
// Format: returnType functionName() { code }'
void align(double x){
  double off = 0;
  if(back_sensor.get_distance() < 7*2.54 || back_sensor.get_distance() > 7*2.54 ){
    off = x- (back_sensor.get_distance()*0.0393701);
     driveTo(off,5000,true,6);
  }
}

void exampleAuton() {


  pros::Task liftTask([]{
    while(pros::competition::is_autonomous()) {
      updateLiftPID();
      pros::delay(10);
    }
  });
  // // Use this for tuning linear and turn pid
  // driveTo(48, 3000);
  // //turnToAngle(90, 2000);
  // // turnToAngle(135, 2000);
  // // turnToAngle(150, 2000);
  // // turnToAngle(160, 2000);
  // // turnToAngle(165, 2000);
  // // turnToAngle(0, 2000);
  // driveTo(-48, 3000);


  setPose(0,0,90);
  driveTo(16,30000,true,6);
  lift_target(600,100); 
  pros::delay(200);
  turnToAngle(180, 2000);
  driveTo(24,1000,true,6);
  lift_target(0,100); 
  pros::delay(300);
  ascore(127);
  driveTo(-30,1000,true,6);
  turnToAngle(270, 2000);
  driveTo(20,1000,true,6);
  ascore(-127);
  pros::delay(300);
  align(7);

}


void skills(){
//   setPose(-62,50,90);
//   moveToPoint(-47,50, 1,3000,true,8);
//   turnToAngle(180,2000,true,8);
//   moveToPoint(-47,30, 1,3000);
//   moveToPoint(-47,59, -1,3000);
//   turnToAngle(270,2000,true,8);
//   moveToPoint(-59.5,59.5, 1,3000);

//   //reset at load
//   setPose(-59.5,59.5,270);
//   moveToPoint(-47,59, -1,3000);
//   turnToPoint(-7,7,1,3000);
//   moveToPoint(-7,7,1,3000);

//   //cycle from mid
//   moveToPoint(-47,59, -1,3000);
//   turnToAngle(270,2000,true,8);
//   moveToPoint(-59.5,59.5, 1,3000);
//   setPose(-59.5,59.5,270);
//   moveToPoint(-47,59, -1,3000);
//   turnToPoint(-7,7,1,3000);
//   moveToPoint(-7,7,1,3000);


//   //alliance
//   moveToPoint(-47,59, -1,3000);
//   turnToAngle(270,2000,true,8);
//   moveToPoint(-59.5,59.5, 1,3000);
//   setPose(-59.5,59.5,270);
//   moveToPoint(-47,59, -1,3000);
//   turnToAngle(180,2000,true,4);
  // moveToPoint(-47,30, 1,3000);
  // moveToPoint(-47,59, -1,3000);
  // turnToAngle(270,2000,true,8);
  // moveToPoint(-59.5,59.5, 1,3000);
  // setPose(-59.5,59.5,270);

//   //sh sim/run-sim.sh "Skills" --start -62,50,90 --time 60
//  setPose(-62,50,90);
//  curveCircle(90,-24,1000); // fix
//  resetPositionBack();
//  resetPositionRight();
//  moveToPoint(-47,30, 1,3000,true,8);
//  pros::delay(100);
//  ascore(-127); //may need lift
//  pros::delay(100);
//  moveToPoint(-47,59, -1,3000);
//  resetPositionBack();
//  resetPositionRight();
//  turnToAngle(180,2000,true,8);
//  moveToPoint(-59,59, 1,3000);
//  setPose(-59,59, 180);
//  moveToPoint(-47,59, -1,3000);


//  //turn to mid
//  turnToAngle(141,2000,true,8);
//  moveToPoint(-7,7, 1,3000);
//  pros::delay(100);
//  ascore(-127); //may need lift
//  pros::delay(100);
//  moveToPoint(-47,59, -1,3000);
//  resetPositionBack();
//  resetPositionRight();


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

void test(){
  
}

// void today_auto_left(){
//   //starting position next to matchload with preload
//   //wall corner is at (-70.25,-70.25)
//   setPose(-56,-56,0);
//   //curve to score
//   runAsync([]{curveCircle(36,30,2500);});
//   waitUntilTraveled(1);
//   //move lift up, will have to change values 
//   lift(50);
//   waitForMotion();
//   //move lift down
//   pros::delay(600);
//   lift(-50);
//   pros::delay(400);
//   lift(0);
//   //let go of pin
//   score(-1);
//   pros::delay(250);
//   //back away from the goal
//   driveTo(-20,2000);
//   //turn 90 degrees towards goal
//   turnToAngle(-180,2000);
//   //grab the second pin
//   moveToPoint(-56,-56,-1,2000);
//   pros::delay(400);
//   score(1);
//   pros::delay(300);
//   //turn back to the goal
//   boomerang(-36, -30, 1, 90, 0.5, 3000);
//   lift(50);
//   pros::delay(600);
//   lift(-50);
//   pros::delay(400);
//   lift(0);
//   score(-1);
//   pros::delay(250);
//   driveTo(-8,1000);



// // {
// void game_auto_left(){
//   //starting position next to matchload with preload
//   //wall corner is at (-70.25,-70.25)
//   setPose(-56,-56,0);
//   //curve to score
//   runAsync([]{curveCircle(36,30,2500);});
//   waitUntilTraveled(1);
//   //move lift up, will have to change values 
//   //lift(50);
//   waitForMotion();
//   //move lift down
//   pros::delay(600);
//   lift(-50);
//   pros::delay(400);
//   lift(0);
//   //let go of pin
//   score(-1);
//   pros::delay(250);
//   //back away from the goal
//   driveTo(-20,2000);
//   //turn 90 degrees towards goal
//   turnToAngle(-180,2000);
//   //grab the second pin
//   moveToPoint(-56,-56,-1,2000);
//   pros::delay(400);
//   score(1);
//   pros::delay(300);
//   //turn back to the goal
//   boomerang(-36, -30, 1, 90, 0.5, 3000);
//   lift(50);
//   pros::delay(600);
//   lift(-50);
//   pros::delay(400);
//   lift(0);
//   score(-1);
//   pros::delay(250);
//   driveTo(-8,1000);




// }

void game_auto_left_faster(){

    pros::Task liftTask([]{
        while(pros::competition::is_autonomous()){
          updateLiftPID();
          pros::delay(10);
        }
    });

    //SET POSE 
    setPose(-60.5,46.5,90);
    moveToPoint(-47,30,1,2000);
    turnToPoint(-47,23.5,1,500);
    ascore(100);
    pros::delay(150);
    score(0);
    for(int i =1;i<=3;i++){
      lift_target(0,127);
      moveToPoint(-47,59,-1,1500);
      turnToAngle(270,1000);
      ascore(-100);
      moveToPoint(-59.5,59.5,1,1500);
      pros::delay(200);
      score(0);
      moveToPoint(-47,59,-1,1500);
      turnToAngle(180,1000);
      lift_target(450+i*300,127);
      moveToPoint(-47,30,1,2000);
      lift_target(i*300,120);
      pros::delay(350);
      ascore(100);
      pros::delay(150);
      score(0);
    }

}
