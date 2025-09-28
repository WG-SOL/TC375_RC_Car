#ifndef SERVO_H_
#define SERVO_H_

#include "Ifx_Types.h"
#include "gtm_atom_pwm_servo.h"

void Servo_Init(void);
void Servo_SetPulse_us(uint16 us);  /* 500~2500 us */
void Servo_SetAngle(uint8 angle);   /* 0~180 deg */

#endif /* SERVO_H_ */

