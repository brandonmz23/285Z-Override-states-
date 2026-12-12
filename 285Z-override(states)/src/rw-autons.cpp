#include "rw-config.h"
#include "Subsystems/lift.h"
#include "Subsystems/claw.h"
#include "PID.h"

//sh sim/run-sim.sh "Skills" --start -62,50,90 --time 60
//sh sim/run-sim.sh "Tuning Test" --start -62,-50,90

// IMPORTANT: Remember to add respective function declarations to include/rw-config.h
// Then add each routine to the auton selector with addAuton() in runPreAutonomous() (src/rw-user.cpp)
// Format: returnType functionName() { code }'
void align(double x){
  double off = 0;
  if(back_sensor.get_distance()*0.0393701 > x ){
    off = x- (back_sensor.get_distance()*0.0393701);
    driveTo(off,5000,true,12);
  } else if(back_sensor.get_distance()*0.0393701 < x){
    off = x- (back_sensor.get_distance()*0.0393701);
    driveTo(-off,5000,true,12);
  }
   if(back_sensor.get_distance()*0.0393701 > x ){
    off = x- (back_sensor.get_distance()*0.0393701);
    driveTo(off,5000,true,12);
  } else if(back_sensor.get_distance()*0.0393701 < x){
    off = x- (back_sensor.get_distance()*0.0393701);
    driveTo(-off,5000,true,12);
  }

}

void align2(double x){
  double off = 0;
  if( front_sensor.get_distance()*0.0393701 > x ){
    off = x- (front_sensor.get_distance()*0.0393701);
    driveTo(off,5000,true,12);
  } else if(front_sensor.get_distance()*0.0393701 < x){
    off = x- (front_sensor.get_distance()*0.0393701);
    driveTo(-off,5000,true,12);
  }
}

void exampleAuton() {
  
  pros::Task liftTask([]{
    while(pros::competition::is_autonomous()) {
      updateLiftPID();
      pros::delay(10);
    }
  });


  //preload
  setPose(0,0,270);
  // driveTo(16,30000,true,12);
  align2(19.3);
  lift_target(600,127); 
  pros::delay(500);
  turnToAngle(0, 1000);

  driveTo(16.25,1000,true,6);
  lift_target(200,100); 
  pros::delay(1000);
  ascore(127);
  pros::delay(500);


  //first pin intake
  driveTo(-10,1000,true,12);
  align(11);
  turnToAngle(270, 2000);
  ascore(-127);
  driveTo(12,1000,true,8);
  pros::delay(500);
  setPose(0,0,270);
  // align2(18);
  driveTo(-11.5,1000,true,6); //placeholder align2(); //12


  //first pin drop
  lift_target(1000,100); 
  pros::delay(800);
  turnToAngle(0, 2000);
  driveTo(24,1200,true,7);
  lift_target(500,100); 
  pros::delay(800);
  ascore(127);

  //repeat ts

  
  //first pin intake
  driveTo(-10,1000,true,12);
  align(11);
  turnToAngle(270, 2000);
  ascore(-127);
  driveTo(12,1000,true,8);
  pros::delay(500);
  setPose(0,0,270);
  // align2(18);
  driveTo(-11.5,1000,true,6); //placeholder align2(); //12


  //first pin drop
  lift_target(1500,100); 
  pros::delay(800);
  turnToAngle(0, 2000);
  driveTo(24,1200,true,7);
  lift_target(800,100); 
  pros::delay(800);
  ascore(127);

}





void skills(){

  pros::Task liftTask([]{
    while(pros::competition::is_autonomous()) {
      updateLiftPID();
      pros::delay(10);
    }
  });

  //preload
  setPose(0,0,270);
  // driveTo(16,30000,true,12);
  align2(19.3);
  lift_target(600,127); 
  pros::delay(500);
  turnToAngle(180, 1000);

  driveTo(16.25,1000,true,6);
  lift_target(200,100); 
  pros::delay(1000);
  ascore(127);
  pros::delay(500);


  //first pin intake
  driveTo(-10,1000,true,12);
  align(11);
  turnToAngle(270, 2000);
  ascore(-127);
  driveTo(12,1000,true,8);
  pros::delay(500);
  setPose(0,0,270);
  // align2(18);
  driveTo(-11.5,1000,true,6); //placeholder align2(); //12


  //first pin drop
  lift_target(1000,100); 
  pros::delay(800);
  turnToAngle(180, 2000);
  driveTo(24,1200,true,7);
  lift_target(500,100); 
  pros::delay(800);
  ascore(127);

  //repeat ts

  //preload
  setPose(0,0,270);
  // driveTo(16,30000,true,12);
  align2(19.3);
  lift_target(600,127); 
  pros::delay(500);
  turnToAngle(180, 1000);

  driveTo(16.25,1000,true,6);
  lift_target(200,100); 
  pros::delay(1000);
  ascore(127);
  pros::delay(500);


  //first pin intake
  driveTo(-10,1000,true,12);
  align(11);
  turnToAngle(270, 2000);
  ascore(-127);
  driveTo(12,1000,true,8);
  pros::delay(500);
  setPose(0,0,270);
  // align2(18);
  driveTo(-11.5,1000,true,6); //placeholder align2(); //12


  //first pin drop
  lift_target(1000,100); 
  pros::delay(800);
  turnToAngle(180, 2000);
  driveTo(24,1200,true,7);
  lift_target(500,100); 
  pros::delay(800);
  ascore(127);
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
