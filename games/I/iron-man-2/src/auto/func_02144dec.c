/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02144dec(void *arg0, void *arg1) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0);
    if ((temp_r4 < 0) || (temp_r1 = M2C_FIELD(arg1, s32 *, 4), (temp_r1 < 0))) {
        return 0;
    }
    if (((s32) (temp_r4 + M2C_FIELD(arg0, s32 *, 0x1E4)) > (s32) M2C_FIELD(arg0, s32 *, 0x1DC)) ||
        ((s32) (temp_r1 + M2C_FIELD(arg0, s32 *, 0x1E8)) > (s32) M2C_FIELD(arg0, s32 *, 0x1E0))) {
        return 0;
    }
    return 1;
}
