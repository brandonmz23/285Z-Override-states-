// #include "Subsystems/lift.h"
// #include <algorithm>

// #include "rw/hardware.h"
// #include <stdio.h>


// pros::MotorGroup l({-22,22}, pros::MotorCartridge::green);
// pros::Rotation li(22);

// void lift(double x){ 
//     x = std::clamp(x, -127.0, 127.0);
//     l.move(x); 
// }


//     #include <stdio.h>

// void displayLiftDebug(double raw, double pos, double error, double output, int target) {

//     char text[64];

//     hw::screenClear(0x000000);

//     snprintf(text, sizeof(text), "Target: %d", target);
//     hw::screenText(10, 40, false, 0xFFFFFF, 0x000000, text);

//     snprintf(text, sizeof(text), "Raw: %.0f", raw);
//     hw::screenText(10, 80, false, 0xFFFFFF, 0x000000, text);

//     snprintf(text, sizeof(text), "Position: %.0f", pos);
//     hw::screenText(10, 120, false, 0xFFFFFF, 0x000000, text);

//     snprintf(text, sizeof(text), "Error: %.0f", error);
//     hw::screenText(10, 160, false, 0xFFFFFF, 0x000000, text);

//     snprintf(text, sizeof(text), "Output: %.2f", output);
//     hw::screenText(10, 200, false, 0xFFFFFF, 0x000000, text);
// }