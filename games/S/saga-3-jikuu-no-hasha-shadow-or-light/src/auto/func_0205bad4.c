/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0205bad4(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_FIELD(arg3, s32 *, 0) = (s32) (arg0 << 0xA);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (arg1 << 0xA);
    M2C_FIELD(arg3, s32 *, 8) = (s32) (arg2 << 0xA);
}
