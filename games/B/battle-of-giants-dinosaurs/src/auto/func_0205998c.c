/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205998c(void *arg0, s8 arg1, s8 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s8 *, 0)  = arg1;
    M2C_FIELD(arg0, s8 *, 1)  = arg2;
    M2C_FIELD(arg0, s32 *, 4) = arg3;
    M2C_FIELD(arg0, s32 *, 8) = arg4;
}
