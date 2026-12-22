#include "m2c.h"

void *func_02063c40(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0);
    if ((u32) temp_r1 < 1U) {
        M2C_FIELD((arg3 + temp_r1), u8 *, 0x5C) = (u8) M2C_FIELD(arg0, u8 *, 1);
        M2C_FIELD(arg3, u16 *, 8)               = (u16) (M2C_FIELD(arg3, u16 *, 8) | 0x80);
    }
    return arg0 + 2;
}
