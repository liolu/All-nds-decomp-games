/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204d0d0(void *arg0, s16 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, s16 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s16 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
}
