#include "m2c.h"

s32 func_0206b6e8(s32 arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg1, s32 *, 8);
    if ((temp_r0 == 8) || ((u32) (temp_r0 - 0x23) <= 3U)) {
        return 1;
    }
    return 0;
}
