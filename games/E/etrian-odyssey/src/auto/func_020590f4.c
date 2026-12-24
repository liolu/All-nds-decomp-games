#include "m2c.h"

extern M2C_UNK data_020f0b9c;

s32 func_020590f4(void) {
    s32 temp_r0;

    temp_r0                             = M2C_FIELD(&data_020f0b9c, s32 *, 8);
    M2C_FIELD(&data_020f0b9c, s32 *, 8) = 0;
    return temp_r0;
}
