/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02042fa4(void *arg0) {
    u32 temp_r1;

    M2C_FIELD(arg0, u32 *, 0x48) = (u32) ((u32) (M2C_FIELD(arg0, s32 *, 0xC) << 0x18) >> 0x1D);
    temp_r1                      = (u32) (M2C_FIELD(arg0, s32 *, 0xC) << 0x11) >> 0x19;
    M2C_FIELD(arg0, u32 *, 0x4C) = temp_r1;
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, u32 *, 0x4C) = 1U;
    }
}
