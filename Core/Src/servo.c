#include "servo.h"
#include "tim.h"

#define PWM_PERIOD 20U //ms
#define TICKRATE 1000000U

servoState currstate = IDLE;

void servo_init(void)
{
    HAL_TIM_PWM_Start(&htim2, TIM_CHANNEL_1);
}
void set_servo_angle_deg(i32 angle) //+- 90 degrees
{
    ui16 arr = uiclamp((1499 + (angle * 500 / 90)), 2000, 1000);
    __HAL_TIM_SET_COMPARE(&htim2, TIM_CHANNEL_1, arr);
}
i32 get_current_angle(void)
{
    i32 arr = (i32)TIM2->CCR1;
    return (90 * (arr - 1500) / 500);
}
void press(void) //Blocking for 50ms
{
    currstate = PRESSING;
    set_servo_angle_deg(-90);
    HAL_Delay(150);
    set_servo_angle_deg(0);
    currstate = IDLE;
}