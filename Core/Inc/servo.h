#ifndef SERVO_H
#define SERVO_H

#include "cgstd.h"

typedef enum state
{
    IDLE,
    PRESSING
} servoState;

extern servoState currstate;

void servo_init(void);
void set_servo_angle_deg(i32 angle); //+- 90 degrees
i32 get_current_angle(void);
void press(void);


#endif
