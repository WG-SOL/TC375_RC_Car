#ifndef GTM_ATOM_PWM_SERVO_H_
#define GTM_ATOM_PWM_SERVO_H_

#include "Ifx_Types.h"
#include "IfxGtm_Atom_Pwm.h"
#include "IfxGtm_PinMap.h"

/* 서보: 50 Hz = 20 ms */
#define SERVO_CLK_FREQ   1000000.0f   /* 1 MHz FXCLK */
#define SERVO_PERIOD     20000u       /* 20,000 ticks = 20 ms @1MHz */

/* Lite Kit V2: ATOM0 Ch6 → TOUT8 → P02.6 */
#define SERVO_PWM_PIN    IfxGtm_ATOM0_6_TOUT8_P02_6_OUT

void GtmAtomPwmServo_Init(void);
void GtmAtomPwmServo_SetDuty(uint16 us);

#endif /* GTM_ATOM_PWM_SERVO_H_ */

