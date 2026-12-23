/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_02144e38;

void func_020416ac(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_02144e38, s32 *, 0x88) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
