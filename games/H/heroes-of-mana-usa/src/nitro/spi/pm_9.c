#include "hwregs.h"
#include "m2c.h"

s32 PMi_SetLCDPower(s32, s32, s32, s32);

void PM_SetLCDPower(s32 power) {
    s32 flag;

    flag = power;
    if (flag != 1) {
        flag = 0;
    }
    PMi_SetLCDPower(flag, 0, 0, 1);
}

s32 PM_GetLCDPower(void) {
    if (*(u16 *) REG_POWCNT_ADDR & 1) {
        return 1;
    }
    return 0;
}
