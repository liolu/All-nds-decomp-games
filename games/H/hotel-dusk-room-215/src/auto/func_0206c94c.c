#include "m2c.h"

s32 func_0206c94c(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    return temp_r2;
}
