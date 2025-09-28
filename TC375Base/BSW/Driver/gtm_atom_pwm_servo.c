#include "gtm_atom_pwm_servo.h"

/* 전용 드라이버/설정 */
static IfxGtm_Atom_Pwm_Config g_servoCfg;
static IfxGtm_Atom_Pwm_Driver g_servoDrv;

void GtmAtomPwmServo_Init(void)
{
    /* GTM / CMU CLK0 = 1 MHz */
    IfxGtm_enable(&MODULE_GTM);
    IfxGtm_Cmu_setClkFrequency(&MODULE_GTM, IfxGtm_Cmu_Clk_0, SERVO_CLK_FREQ);
    IfxGtm_Cmu_enableClocks(&MODULE_GTM, IFXGTM_CMU_CLKEN_CLK0);

    IfxGtm_Atom_Pwm_initConfig(&g_servoCfg, &MODULE_GTM);

    /* P02.6 → ATOM0 Ch6 */
    g_servoCfg.atom        = IfxGtm_Atom_0;
    g_servoCfg.atomChannel = IfxGtm_Atom_Ch_4;
    g_servoCfg.period      = SERVO_PERIOD;            /* 20ms */
    g_servoCfg.dutyCycle   = 1500u;                   /* 1.5ms 중앙 */
    g_servoCfg.pin.outputPin  = &IfxGtm_ATOM0_4_TOUT4_P02_4_OUT;
    g_servoCfg.pin.outputMode = IfxPort_OutputMode_pushPull;
    g_servoCfg.pin.padDriver  = IfxPort_PadDriver_cmosAutomotiveSpeed1;
    g_servoCfg.synchronousUpdateEnabled = TRUE;

    IfxGtm_Atom_Pwm_init(&g_servoDrv, &g_servoCfg);
    IfxGtm_Atom_Pwm_start(&g_servoDrv, TRUE);
}

void GtmAtomPwmServo_SetDuty(uint16 us)
{
    if (us < 500u)  us = 500u;
    if (us > 2500u) us = 2500u;

    g_servoCfg.dutyCycle = us;
    IfxGtm_Atom_Pwm_init(&g_servoDrv, &g_servoCfg);  /* re-init해서 적용 */
}
