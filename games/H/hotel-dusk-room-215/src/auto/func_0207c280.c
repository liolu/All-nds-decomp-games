#include "m2c.h"

s32 func_0207c280(void *arg0) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x814);
    if ((s32) temp_r0 < 0x40) {
        return 2;
    }
    if ((s32) temp_r0 < 0x80) {
        return 4;
    }
    return 8;
}
