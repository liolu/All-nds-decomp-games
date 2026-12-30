#include "m2c.h"

s32 func_0206ca00(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0xA0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0x94;
    return temp_r2;
}
