#include "m2c.h"

extern M2C_UNK data_022a3004;

void func_020202f0(s32 arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;

    temp_r3                     = (arg0 * 0xE4) + (s32) &data_022a3004;
    temp_r2                     = M2C_FIELD(temp_r3, u8 *, 5) * 8;
    M2C_FIELD(arg1, s32 *, 0)   = temp_r2;
    M2C_FIELD(arg1, s32 *, 4)   = (s32) (temp_r2 + (M2C_FIELD(temp_r3, u8 *, 7) * 8));
    temp_r2_2                   = M2C_FIELD(temp_r3, u8 *, 4) * 8;
    M2C_FIELD(arg1, s32 *, 8)   = temp_r2_2;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (temp_r2_2 + (M2C_FIELD(temp_r3, u8 *, 6) * 8));
}
