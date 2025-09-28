#include "Servo.h"

void Servo_Init(void)
{
    GtmAtomPwmServo_Init();
    Servo_SetAngle(90);  /* 중앙에서 시작 */
}

void Servo_SetPulse_us(uint16 us)
{
    GtmAtomPwmServo_SetDuty(us);
}

void Servo_SetAngle(uint8 angle)
{
    // if (angle < 0u) angle = 0u;
    if (angle > 180u) angle = 180u;
    /* 0°=500us ~ 180°=2500us 선형 매핑 */
    uint16 us = 500u + ((uint32)angle * 2000u) / 180u;
    Servo_SetPulse_us(us);
}
