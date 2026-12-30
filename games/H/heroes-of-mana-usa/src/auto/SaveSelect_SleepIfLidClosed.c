#include "m2c.h"

M2C_UNK PM_GoSleepMode(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void SaveSelect_SleepIfLidClosed(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 1) {
        return;
    }
    PM_GoSleepMode(0xC, 0, 0);
}
