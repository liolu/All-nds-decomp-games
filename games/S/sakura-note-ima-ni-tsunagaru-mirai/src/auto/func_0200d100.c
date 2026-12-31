#include "m2c.h"

extern M2C_UNK data_020a5ed0;

s32 func_0200d100(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_020a5ed0, s32 *, 0x20) + 1;
    M2C_FIELD(&data_020a5ed0, s32 *, 0x20) = temp_r0;
    return temp_r0;
}
