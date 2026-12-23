/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_0202c918(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x90) = arg1;
    M2C_FIELD(arg0, s32 *, 0x94) = arg2;
    M2C_FIELD(arg0, s32 *, 0x98) = arg3;
}
