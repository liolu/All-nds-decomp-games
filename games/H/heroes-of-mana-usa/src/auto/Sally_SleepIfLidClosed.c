#include "m2c.h"

M2C_UNK PM_GoSleepMode(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK TrsModeSet(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK data_ov112_020ec568;
extern M2C_UNK data_ov112_020eed90;

void Sally_SleepIfLidClosed(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(&data_ov112_020ec568, s32 *, 0x48C) << 0xE) >> 0x1F) != 0) {
        TrsModeSet(7, 0);
        M2C_FIELD(&data_ov112_020eed90, s32 *, 4) = 1;
    }
    PM_GoSleepMode(0xC, 0, 0);
}
