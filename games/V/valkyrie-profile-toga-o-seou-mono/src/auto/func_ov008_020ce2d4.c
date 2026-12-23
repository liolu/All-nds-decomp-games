#include "m2c.h"

void func_ov008_020ce2d4(void *arg0, s16 arg1, s32 arg2) {
    u8 temp_r3;

    if (arg1 == 0) {
        return;
    }
    temp_r3 = M2C_FIELD(arg0, u8 *, 0x1A8);
    if ((u32) temp_r3 > 0x10U) {
        return;
    }
    M2C_FIELD((arg0 + (temp_r3 * 0x10)), s16 *, 0xA8)                      = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x1A8) * 0x10)), s32 *, 0xAC) = arg2;
    M2C_FIELD(arg0, u8 *, 0x1A8)                                           = (u8) (M2C_FIELD(arg0, u8 *, 0x1A8) + 1);
}
