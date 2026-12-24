/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b5cf8(void *arg0, s16 arg1, s16 arg2, s32 arg3) {
    M2C_FIELD(arg0, s16 *, 8)   = arg1;
    M2C_FIELD(arg0, s16 *, 0xA) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
}
