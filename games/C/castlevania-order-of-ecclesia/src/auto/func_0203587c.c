#include "m2c.h"

extern M2C_UNK data_021427e0;

void func_0203587c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg0 != 0) {
        temp_r0                           = (arg1 * 0x334C) + (s32) &data_021427e0;
        M2C_FIELD(temp_r0, s32 *, 0x32EC) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x32EC) & ~2);
        return;
    }
    temp_r0_2                           = (arg1 * 0x334C) + (s32) &data_021427e0;
    M2C_FIELD(temp_r0_2, s32 *, 0x32EC) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x32EC) | 2);
}
