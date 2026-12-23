/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020555f4(void *arg0) {
    s32 temp_r2;
    u32 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1F8);
    if (temp_r2 < 0x1E) {
        M2C_FIELD(arg0, s32 *, 0x1F8) = (s32) (temp_r2 + 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    temp_r2_2                     = M2C_FIELD(arg0, u32 *, 0x30);
    if (temp_r2_2 < 0x337E4680U) {
        M2C_FIELD(arg0, u32 *, 0x30) = (u32) (temp_r2_2 + 1);
    }
}
