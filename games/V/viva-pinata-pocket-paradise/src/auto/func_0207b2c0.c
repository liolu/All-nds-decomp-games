/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207b2c0(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 0x400);
    M2C_FIELD(arg0, s8 *, 9)     = 0;
}
