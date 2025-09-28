#include "Ifx_Types.h"
#include "IfxCpu.h"
#include "IfxScuWdt.h"
#include "main.h"

extern void System_Init(void);
static void Module_Init(void);

void System_Init(void)
{
    IfxCpu_enableInterrupts();
    IfxScuWdt_disableCpuWatchdog(IfxScuWdt_getCpuWatchdogPassword());
    IfxScuWdt_disableSafetyWatchdog(IfxScuWdt_getSafetyWatchdogPassword());
    Module_Init();
}

void Module_Init(void)
{

    GPIO_Init();
//    Buzzer_Init();
    Bluetooth_Init();
//    Ultrasonics_Init();
    Motor_Init();
    Servo_Init();

    Asclin0_InitUart();
    gpt12_Init();
//    Evadc_Init();
    Can_Init(BD_500K, CAN_NODE0);
    //CanFd_Init(BD_500K, HS_BD_2M, CANFD_NODE2);
}
