#include "m2c.h"

s32 func_0206c054(void *arg0) {
    s32 temp_r2;

    temp_r2                     = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r2 + 1);
    return temp_r2;
}
