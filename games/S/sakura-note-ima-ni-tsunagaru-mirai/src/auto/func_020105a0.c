#include "m2c.h"

extern M2C_UNK data_020a7d80;

s32 func_020105a0(s32 arg0) {
    s32 (*temp_r1)(s32);
    s32 temp_r3;
    u8 temp_r0;

    temp_r3 = ((u8) arg0 * 0xC) + (s32) &data_020a7d80;
    temp_r0 = M2C_FIELD(temp_r3, u8 *, 8);
    if ((u8) (arg0 >> 8) != temp_r0) {
        return (s32) temp_r0;
    }
    temp_r1 = M2C_FIELD(temp_r3, s32 (**)(s32), 0);
    if (temp_r1 == 0) {
        return (s32) temp_r0;
    }
    return temp_r1(M2C_FIELD(temp_r3, s32 *, 4));
}
