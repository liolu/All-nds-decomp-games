/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02004528(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r1;
    u8 temp_r2;
    u8 temp_r2_2;
    u8 temp_r3;
    u8 temp_r3_2;

    temp_r3 = M2C_FIELD(arg1, u8 *, 2);
    temp_r2 = M2C_FIELD(arg0, u8 *, 2);
    if (temp_r2 != temp_r3) {
        if ((u32) temp_r2 < (u32) temp_r3) {
            return 1;
        }
        return 0;
    }
    temp_r3_2 = M2C_FIELD(arg1, u8 *, 3);
    temp_r2_2 = M2C_FIELD(arg0, u8 *, 3);
    if (temp_r2_2 != temp_r3_2) {
        if ((u32) temp_r2_2 < (u32) temp_r3_2) {
            return 1;
        }
        return 0;
    }
    temp_r1 = M2C_FIELD(arg1, s32 *, 4);
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != temp_r1) {
        if (temp_r0 < temp_r1) {
            return 1;
        }
        return 0;
    }
    return 0;
}
