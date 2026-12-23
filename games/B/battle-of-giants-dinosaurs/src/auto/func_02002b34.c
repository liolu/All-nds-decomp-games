/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02002b34(void *arg0, s8 arg1, s8 arg2, s8 arg3, s32 arg4) {
    M2C_FIELD(arg0, s8 *, 0)  = arg1;
    M2C_FIELD(arg0, s8 *, 1)  = 1;
    M2C_FIELD(arg0, s8 *, 2)  = arg2;
    M2C_FIELD(arg0, s8 *, 3)  = arg3;
    M2C_FIELD(arg0, s32 *, 4) = arg4;
}
