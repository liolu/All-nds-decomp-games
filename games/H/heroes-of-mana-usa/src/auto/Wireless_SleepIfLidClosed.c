#include "hwregs.h"
#include "m2c.h"
#include "ov121_state.h"

s32 PM_GoSleepMode(s32, s32, s32);
s32 TrsModeSet(s32, s32);
extern St_ov121_020f6d60 sWirelessWork;

u32 Wireless_SleepIfLidClosed(void) {
    s32 isLidClosed;
    u32 canSleep;

    canSleep = GET_BITS(M2C_FIELD(&sWirelessWork, s32 *, 0xA4C), 0, 1);
    if (canSleep != 0) {
        return canSleep;
    }
    isLidClosed = (*(u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xF;
    if (isLidClosed != 1) {
        return (u32) isLidClosed;
    }
    TrsModeSet(7, 0);
    PM_GoSleepMode(0xC, 0, 0);
    sWirelessRandom.unk_4 = 1;
    return (u32) &sWirelessRandom;
}
