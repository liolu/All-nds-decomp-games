#include "m2c.h"

s32 func_020541d8(void *arg0) {
    s32 temp_r2;

    temp_r2                   = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4) = 0x93;
    return temp_r2;
}
