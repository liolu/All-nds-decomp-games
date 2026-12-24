/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003838(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 temp_r1;
    u16 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        temp_r4 = M2C_FIELD(arg0, u16 *, 0x48);
        if (((s32) temp_r4 > arg1) && ((s32) temp_r4 < (s32) (arg1 + arg3))) {
            temp_r1 = M2C_FIELD(arg0, u16 *, 0x4A);
            if (((s32) temp_r1 > arg2) && ((s32) temp_r1 < (s32) (arg2 + arg4))) {
                return 1;
            }
        }
    }
    return 0;
}
