#include "hwregs.h"
#include "m2c.h"

s32 PM_GoSleepMode(s32, s32, s32);

void FreeBattle_SleepIfLidClosed(void) {
    if (((s32) (*(u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xF) != 1) {
        return;
    }
    PM_GoSleepMode(0xC, 0, 0);
}
