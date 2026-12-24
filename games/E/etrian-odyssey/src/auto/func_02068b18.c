#include "m2c.h"

s32 func_02068b18(void *arg0) {
    s32 temp_r1;

    temp_r1                     = M2C_FIELD(arg0, s32 *, 0xC) + 1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
    if (temp_r1 >= 0x3C) {
        return 1;
    }
    return 0;
}
