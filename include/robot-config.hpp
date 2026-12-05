#pragma once

#include "api.h"
#include "lemlib/api.hpp"


//controller
extern pros::Controller controller;

//motors & drivetrain
extern pros::MotorGroup left_motor_group;
extern pros::MotorGroup right_motor_group;
extern lemlib::Drivetrain drivetrain;

//intake
extern pros::Motor intake1;
extern pros::Motor intake2;


//sensors
extern pros::Imu imu;
extern pros::Rotation forward_rotation_sensor;
extern lemlib::TrackingWheel forward_tracking_wheel;
extern pros::Rotation sideways_rotation_sensor;
extern lemlib::TrackingWheel sideways_tracking_wheel;
extern lemlib::OdomSensors sensors;


pros::ADIDigitalOut intake_piston1 (DIGITAL_SENSOR_PORT); 
pros::ADIDigitalOut intake_piston2 (DIGITAL_SENSOR_PORT);



//pid Controllers

extern lemlib::ControllerSettings lateral_controller;
extern lemlib::ControllerSettings angular_controller;
//chassis
extern lemlib::Chassis chassis;

