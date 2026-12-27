#include "m2c.h"

extern s32 data_020f57c0;

s32 func_02076b34(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (arg1 * 0x14) + data_020f57c0;
    if (((s32) M2C_FIELD(temp_r0, s16 *, 0xE16C) >= 0x1F4) && ((s32) M2C_FIELD(temp_r0, s8 *, 0xE16E) >= 0x14)) {
        return 1;
    }
    return 0;
}
