#include "m2c.h"

extern M2C_UNK data_021515b8;

s32 func_02083c2c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r2 = (arg1 * 0x3C) + (s32) &data_021515b8;
    temp_r0 = temp_r2 + (arg0 * 0x10);
    if (M2C_FIELD(temp_r2, s32 *, 0x20) != temp_r0) {
        M2C_FIELD(temp_r2, s32 *, 0x20) = temp_r0;
        return 1;
    }
    return 0;
}
