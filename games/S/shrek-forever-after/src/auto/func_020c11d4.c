/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020c11d4(void *arg0, s32 *arg1, s8 arg2) {
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + *arg1), s8 *, 0x3C) = arg2;
}
