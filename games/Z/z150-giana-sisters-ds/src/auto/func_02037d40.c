/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02037d40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4) {
    M2C_FIELD(arg0, s32 *, 0)   = (s32) (arg1 << 0xC);
    M2C_FIELD(arg0, s32 *, 4)   = (s32) (arg2 << 0xC);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) (arg3 << 0xC);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (arg4 << 0xC);
}
