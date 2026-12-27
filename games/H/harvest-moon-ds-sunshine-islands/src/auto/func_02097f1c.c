#include "m2c.h"

s32 func_02097f1c(void *arg0, s32 arg1) {
    s32 temp_r2;

    if (arg1 < 0) {
        return 0;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x28)) {
        return 0;
    }
    temp_r2                      = (arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(temp_r2, s8 *, 1)  = (s8) (M2C_FIELD(temp_r2, s8 *, 1) & ~2);
    M2C_FIELD(temp_r2, s32 *, 4) = (s32) (M2C_FIELD(temp_r2, s32 *, 4) & ~0x40000000);
    return 1;
}
