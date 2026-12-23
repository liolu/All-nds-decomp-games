/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007d90(void *arg0) {
    u32 temp_r2;
    u32 temp_r2_2;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_r2                   = M2C_FIELD(arg0, u32 *, 4);
    if (temp_r2 > (u32) M2C_FIELD(arg0, u32 *, 0x24)) {
        M2C_FIELD(arg0, u32 *, 0x24) = temp_r2;
    }
    temp_r2_2 = M2C_FIELD(arg0, u32 *, 8);
    if (temp_r2_2 > (u32) M2C_FIELD(arg0, u32 *, 0x1C)) {
        M2C_FIELD(arg0, u32 *, 0x1C) = temp_r2_2;
    }
}
