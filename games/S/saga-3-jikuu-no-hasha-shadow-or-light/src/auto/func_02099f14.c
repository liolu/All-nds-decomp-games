/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_02099f14(void *arg0) {
    s32 temp_r4;

    temp_r4                       = M2C_FIELD(arg0, s32 *, 0x308) & ~8;
    M2C_FIELD(arg0, s32 *, 0x308) = temp_r4;
    M2C_FIELD(arg0, s8 *, 0x170)  = 0;
    M2C_FIELD(arg0, s8 *, 0x171)  = 0;
    M2C_FIELD(arg0, s32 *, 0x308) = (s32) (0xFFFEFFFF & temp_r4);
}
