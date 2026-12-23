/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02161288;

void func_020321c8(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_02161288, s32 *, 0x88) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
