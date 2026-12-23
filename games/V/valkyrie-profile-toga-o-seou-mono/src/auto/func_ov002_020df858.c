#include "m2c.h"

void func_ov002_020df858(void *arg0, s32 arg1) {
    s32 var_r1;
    u8 temp_r0;
    void *temp_r3;

    var_r1  = arg1;
    temp_r3 = arg0 + 0x144;
    if (M2C_FIELD(arg0, u8 *, 0x144) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(temp_r3, u8 *, 0x10);
    if ((u32) temp_r0 >= 5U) {
        return;
    }
    if (var_r1 > 0x18) {
        var_r1 = 0;
    }
    M2C_FIELD((temp_r3 + (temp_r0 * 4)), s16 *, 0x28)                        = (s16) (var_r1 + 1);
    M2C_FIELD((temp_r3 + (M2C_FIELD(temp_r3, u8 *, 0x10) * 4)), s16 *, 0x2A) = 8;
    M2C_FIELD(temp_r3, u8 *, 0x10)                                           = (u8) (M2C_FIELD(temp_r3, u8 *, 0x10) + 1);
}
