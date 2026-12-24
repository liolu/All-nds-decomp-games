#include "m2c.h"

extern M2C_UNK data_020b935c;

s32 func_02033e28(void) {
    s32 temp_r0;

    temp_r0                             = M2C_FIELD(&data_020b935c, s32 *, 4);
    M2C_FIELD(&data_020b935c, s32 *, 4) = 0;
    return temp_r0;
}
