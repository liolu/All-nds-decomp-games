/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_0202587c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;
    s32 temp_r2_2;

    if (arg2 != 0) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x244C);
        if (temp_r2 != 0) {
            M2C_FIELD(arg0, s32 *, 0x244C) = (s32) (arg1 | temp_r2);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x244C) = (s32) (arg1 | ((u32) (0x1F00 & *(s32 *) 0x04000000) >> 8));
        return;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x2450);
    if (temp_r2_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x2450) = (s32) (arg1 | temp_r2_2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2450) = (s32) (arg1 | ((u32) (0x1F00 & *(s32 *) 0x04001000) >> 8));
}
