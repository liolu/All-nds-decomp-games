/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02076fd8(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s8 *, 0x52)  = arg3;
}
