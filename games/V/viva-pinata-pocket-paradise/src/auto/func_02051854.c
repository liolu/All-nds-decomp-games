/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02051854(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18) - arg1;
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x1C) - arg2;
    if ((s32) ((temp_r4 * temp_r4) + (temp_r3 * temp_r3)) <= (s32) M2C_FIELD(arg0, s32 *, 0x4C)) {
        return 1;
    }
    return 0;
}
