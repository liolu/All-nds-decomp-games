/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02063558(void *arg0, s32 arg1) {
    u32 temp_r2;
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 4) + arg1;
    if (temp_r3 < -1U) {
        M2C_FIELD(arg0, u32 *, 4) = temp_r3;
    } else {
        M2C_FIELD(arg0, u32 *, 4) = -1U;
    }
    temp_r2 = M2C_FIELD(arg0, u32 *, 8) + arg1;
    if (temp_r2 < -1U) {
        M2C_FIELD(arg0, u32 *, 8) = temp_r2;
        return;
    }
    M2C_FIELD(arg0, u32 *, 8) = -1U;
}
