/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_02071d9c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x84) = arg1;
    M2C_FIELD(arg0, s32 *, 0x88) = arg2;
    M2C_FIELD(arg0, s32 *, 0x8C) = arg3;
}
