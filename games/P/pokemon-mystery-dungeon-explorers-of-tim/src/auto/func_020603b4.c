#include "m2c.h"

extern M2C_UNK data_022b549c;

s32 func_020603b4(void) {
    s32 temp_r2;
    s32 temp_r2_2;

    temp_r2_2 = M2C_FIELD(&data_022b549c, s32 *, 0x28) ^ (M2C_FIELD(&data_022b549c, s32 *, 0x28) << 0x11);
    temp_r2   = temp_r2_2 ^ (temp_r2_2 >> 0xF);
    M2C_FIELD(&data_022b549c, s32 *, 0x28) = temp_r2;
    return temp_r2 & 0x7FFF;
}
