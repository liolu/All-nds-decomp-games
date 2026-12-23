/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201e748(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg2;
    M2C_FIELD(arg0, s32 *, 8)    = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
}
