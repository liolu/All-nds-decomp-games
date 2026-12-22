#include "m2c.h"

extern M2C_UNK data_0229c234;

void func_020055c4(s32 arg0) {
    s32 temp_r2;

    temp_r2                         = (arg0 * 0x44) + (s32) &data_0229c234;
    M2C_FIELD(temp_r2, s8 *, 0x34)  = 0;
    M2C_FIELD(temp_r2, s8 *, 0x35)  = 1;
    M2C_FIELD(temp_r2, s32 *, 0x38) = 1;
    M2C_FIELD(temp_r2, u16 *, 0x3E) = (u16) M2C_FIELD(temp_r2, u16 *, 0x3C);
    M2C_FIELD(temp_r2, s16 *, 0x40) = 0;
}
