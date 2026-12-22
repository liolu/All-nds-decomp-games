#include "m2c.h"

extern M2C_UNK data_0229c234;

void func_020054ec(s32 arg0) {
    s32 temp_r2;

    temp_r2                         = (arg0 * 0x44) + (s32) &data_0229c234;
    M2C_FIELD(temp_r2, s8 *, 0x24)  = 0;
    M2C_FIELD(temp_r2, s8 *, 0x25)  = 1;
    M2C_FIELD(temp_r2, s32 *, 0x28) = 1;
    M2C_FIELD(temp_r2, u16 *, 0x2E) = (u16) M2C_FIELD(temp_r2, u16 *, 0x2C);
    M2C_FIELD(temp_r2, s16 *, 0x30) = 0;
}
