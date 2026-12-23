/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_0206a744;

void func_0202ca14(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_0206a744, s32 *, 0x90) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
