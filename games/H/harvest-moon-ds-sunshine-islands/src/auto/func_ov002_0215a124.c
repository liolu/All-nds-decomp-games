#include "m2c.h"

s32 func_ov002_0215a124(s32 arg0, void *arg1) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s16 *, 4);
    if (((s32) temp_r1 < 0x28) || (((s32) temp_r1 >= 0x198) && ((s32) temp_r1 < 0x1B2))) {
        return 1;
    }
    return 0;
}
