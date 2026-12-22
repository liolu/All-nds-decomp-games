#include "m2c.h"

s32 func_0205ff58(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0xD0) & ~arg1;
    M2C_FIELD(arg0, s32 *, 0xD0) = temp_r1;
    return temp_r1;
}
