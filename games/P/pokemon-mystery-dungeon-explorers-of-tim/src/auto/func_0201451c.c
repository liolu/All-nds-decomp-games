#include "m2c.h"

extern s32 data_020a8324;

void func_0201451c(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                        = (arg1 * 0x9C) + (data_020a8324 + 0x1DC8);
    M2C_FIELD(temp_r2, u8 *, 0x78) = (u8) ((M2C_FIELD(temp_r2, u8 *, 0x78) & ~1) | (arg0 & 1));
}
