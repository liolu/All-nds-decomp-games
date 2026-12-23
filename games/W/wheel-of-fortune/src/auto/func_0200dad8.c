/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0200dad8(void *arg0, s32 arg1, s8 arg2, s32 arg3, u8 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0)  = arg1;
    M2C_FIELD(arg0, s32 *, 8)  = arg3;
    M2C_FIELD(arg0, s32 *, 4)  = arg5;
    M2C_FIELD(arg0, s8 *, 0xC) = arg2;
    M2C_FIELD(arg0, u8 *, 0xD) = (u8) arg4;
}
