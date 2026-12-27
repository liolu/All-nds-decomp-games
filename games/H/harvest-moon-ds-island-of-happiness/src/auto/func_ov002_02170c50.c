#include "m2c.h"

s32 func_ov002_02170c50(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x64);
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    return temp_r2;
}
