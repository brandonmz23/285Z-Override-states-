#include "main.h"
#include "PID.h"

pros::MotorGroup lift_motors({-3,10}, pros::MotorCartridge::red);

static const double kLiftStep = 300.0;
static const double kLiftMaxTarget = 3900.0;
static const double kLiftUpSpeedLimit = 127.0;
static const double kLiftDownSpeedLimit = 115.0;
static const double kLiftDownPositionTolerance = 60.0;
static const uint32_t kLiftRepeatIntervalMs = 27;


double lift_target_position = 0.0;
double lift_output_limit = kLiftUpSpeedLimit;
double lift_error_sum = 0.0;
double last_lift_error = 0.0;


void setLiftTarget(double target) {
    if (target < 0.0) {
        target = 0.0;
    } else if (target > kLiftMaxTarget) {
        target = kLiftMaxTarget;
    }

    lift_target_position = target;
    lift_error_sum = 0.0;
    last_lift_error = 0.0;
}

void setLiftSpeed(double speed) {
    if (speed < 0.0) {
        speed = 0.0;
    } else if (speed > kLiftUpSpeedLimit) {
        speed = kLiftUpSpeedLimit;
    }

    lift_output_limit = speed;
}

void lift_target(double target, double speed) {
    setLiftSpeed(speed);
    setLiftTarget(target);
}

double lift_manual = 0;
void lift_Manual(double power){lift_manual = power;}

void updateLiftPID() {

    if (lift_manual != 0) {
        lift_motors.move(lift_manual);
        setLiftTarget(lift_motors.get_position());
        return;
    }
    const double kP = 0.9;
    const double kI = 0.0;
    const double kD = 1.6;
    double max_voltage = lift_output_limit;
    if (max_voltage > kLiftUpSpeedLimit) {
        max_voltage = kLiftUpSpeedLimit;
    }

    double avg_position = lift_motors.get_position();
    double error = lift_target_position - avg_position;
    lift_error_sum += error;
    double derivative = error - last_lift_error;
    double output = (error * kP) + (lift_error_sum * kI) + (derivative * kD);

    if (output > max_voltage) output = max_voltage;
    if (output < -kLiftDownSpeedLimit) output = -kLiftDownSpeedLimit;

    lift_motors.move(output);
    last_lift_error = error;
}