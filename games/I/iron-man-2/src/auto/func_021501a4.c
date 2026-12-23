/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021501a4(void *arg0, s32 *arg1, s8 arg2) {
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + *arg1), s8 *, 0x64) = arg2;
}
