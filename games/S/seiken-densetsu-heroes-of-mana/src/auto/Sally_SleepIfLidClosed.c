#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"

s32 PM_GoSleepMode(s32, s32, s32);
s32 TrsModeSet(s32, s32);
extern SallyWork sSallyWork;
extern SallyRandom sSallyRandom;

void Sally_SleepIfLidClosed(void) {
    if (((s32) (*(u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xF) != 1) {
        return;
    }
    if (sSallyWork.linkActive != 0) {
        TrsModeSet(7, 0);
        sSallyRandom.sleepRequested = 1;
    }
    PM_GoSleepMode(0xC, 0, 0);
}
