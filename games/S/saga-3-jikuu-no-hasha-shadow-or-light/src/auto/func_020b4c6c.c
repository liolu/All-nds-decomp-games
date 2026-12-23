/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_020b4c6c(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    u32 temp_r1;
    void *temp_r2;

    temp_r1 = arg2 + (arg1 * 5);
    if (temp_r1 < 0x50U) {
        temp_r2                           = arg0 + (temp_r1 * 8);
        M2C_FIELD(temp_r2, s32 *, 0x74A0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(temp_r2, s32 *, 0x74A4) = (s32) M2C_FIELD(arg3, s32 *, 4);
    }
}
