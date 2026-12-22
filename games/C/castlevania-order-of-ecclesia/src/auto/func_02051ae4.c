#include "m2c.h"

extern M2C_UNK data_0210009c;

s32 func_02051ae4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3                      = (arg0 * 6) + (s32) &data_0210009c;
    M2C_FIELD(temp_r3, u16 *, 4) = (u16) (M2C_FIELD(temp_r3, u16 *, 4) | arg2);
    return 1;
}
