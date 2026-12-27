#include "m2c.h"

s32 func_02097ec8(void *arg0, s32 arg1) {
    s8 temp_r0;

    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x28)) {
        return 1;
    }
    if (arg1 < 0) {
        return 1;
    }
    temp_r0 = M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x24)), s8 *, 1);
    if (temp_r0 & 8) {
        return 1;
    }
    if (temp_r0 & 0x80) {
        return 1;
    }
    if (temp_r0 & 4) {
        return 1;
    }
    return 0;
}
