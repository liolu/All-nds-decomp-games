/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02026748(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s8 *, 0x314D)  = 1;
    M2C_FIELD(arg0, s32 *, 0x3150) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3154) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3158) = arg3;
}
