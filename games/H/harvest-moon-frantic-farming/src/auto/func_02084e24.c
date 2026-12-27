#include "m2c.h"

s32 func_02084e24(void *arg0) {
    s32 temp_r2;
    s32 temp_r3;

    temp_r3 = *M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 4)), s32 **, 0x324);
loop_1:
    temp_r2                   = M2C_FIELD(arg0, s32 *, 4) + 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r2;
    if (temp_r2 < (s32) M2C_FIELD(arg0, s32 *, 8)) {
        if (*M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (temp_r2 * 4)), s32 **, 0x324) == 0) {
            goto loop_1;
        }
    }
    return temp_r3;
}
