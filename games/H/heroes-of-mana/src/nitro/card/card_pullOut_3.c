#include "hwregs.h"
#include "m2c.h"

extern s32 CARDi_IsPulledOutFlag;
s32 OS_SpinWait(s32);

s32 OS_Terminate();

s32 PM_ForceToPowerOff();

s32 CARDi_SendtoPxi(s32, s32);

s32 CARD_IsPulledOut(void) {
    return CARDi_IsPulledOutFlag;
}

void CARD_TerminateForPulledOut(void) {
    s32 result;
    s32 powerOff;

    powerOff = 1;
    if (((s32) (*(u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xF) != 0) {
        result = PM_ForceToPowerOff();
        if (result == 4) {
            do {
                OS_SpinWait(0xA3A47);
                result = PM_ForceToPowerOff();
            } while (result == 4);
        }
        if (result == 0) {
            powerOff = 0;
        }
    }
    if (powerOff != 0) {
        CARDi_SendtoPxi(1, 1);
    }
    OS_Terminate();
}
