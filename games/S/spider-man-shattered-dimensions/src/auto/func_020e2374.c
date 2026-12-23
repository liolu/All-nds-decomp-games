/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020e2374(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0)     = 0;
    M2C_FIELD(arg0, s8 *, 8)     = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s8 *, 0x18)  = 0;
}
