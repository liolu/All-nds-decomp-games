#include "hwregs.h"
#include "m2c.h"

s32 GameSoftReset();

void Wireless_CheckSoftResetKeys(void) {
    if ((u16) (((*(u16 *) REG_KEYINPUT_ADDR | *(u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF) != 0x30C) {
        return;
    }
    GameSoftReset();
}
