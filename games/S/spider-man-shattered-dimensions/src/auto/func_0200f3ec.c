/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0200f3ec(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (7 & arg2);
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0x34) = arg3;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0x1F & arg3);
}
