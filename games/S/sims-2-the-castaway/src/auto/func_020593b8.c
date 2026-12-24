#include "m2c.h"

s32 func_020593b8(void *arg0) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 3);
    if (((s32) temp_r1 < 0) || ((s32) temp_r1 >= 0x29)) {
        return 0;
    }
    if ((M2C_FIELD(arg0, s8 *, 2) != -1) && (M2C_FIELD(arg0, s16 *, 0) != -1)) {
        return 1;
    }
    return 0;
}
