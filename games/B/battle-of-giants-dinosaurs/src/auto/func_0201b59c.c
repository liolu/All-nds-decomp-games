/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201b59c(s32 arg0, void *arg1, void *arg2) {
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = M2C_FIELD(arg2, u32 *, 0);
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    if (temp_r0 != temp_r3) {
        if (temp_r0 < temp_r3) {
            return 1;
        }
        return 0;
    }
    temp_r3_2 = M2C_FIELD(arg2, u32 *, 4);
    temp_r0_2 = M2C_FIELD(arg1, u32 *, 4);
    if (temp_r0_2 != temp_r3_2) {
        if (temp_r0_2 < temp_r3_2) {
            return 1;
        }
        return 0;
    }
    if ((u32) M2C_FIELD(arg1, u32 *, 8) < (u32) M2C_FIELD(arg2, u32 *, 8)) {
        return 1;
    }
    return 0;
}
