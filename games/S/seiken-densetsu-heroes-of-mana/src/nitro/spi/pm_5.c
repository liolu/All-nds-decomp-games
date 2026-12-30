#include "m2c.h"

s32 OS_SpinWait(s32);

s32 PM_SendUtilityCommandAsync(s32, s32, s32);

s32 PM_SetBackLight(s32, s32);

s32 PM_GetBackLight(s32 *, s32 *);

s32 PM_SetLCDPower(s32);

s32 PM_GetLCDPower();

void PM_ForceToPowerOffAsync(s32 callback, s32 callbackArg) {
    s32 topBackLight;
    s32 bottomBackLight;

    OS_SpinWait(0x996A00);
    if (PM_GetLCDPower() != 1) {
        PM_GetBackLight(&topBackLight, &bottomBackLight);
        if (topBackLight != 0) {
            PM_SetBackLight(0, 0);
        }
        if (bottomBackLight != 0) {
            PM_SetBackLight(1, 0);
        }
        if (PM_SetLCDPower(1) == 0) {
            do {
                OS_SpinWait(0x996A00);
            } while (PM_SetLCDPower(1) == 0);
        }
    }
    PM_SendUtilityCommandAsync(0xE, callback, callbackArg);
}
