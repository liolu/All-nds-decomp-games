/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_020c2228(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1EC) + arg1);
    M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F0) + arg2);
    M2C_FIELD(arg0, s32 *, 0x1F4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F4) + arg3);
}
