/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02026790(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0                           = *arg0;
    M2C_FIELD(temp_r0, s8 *, 0x315D)  = 1;
    M2C_FIELD(temp_r0, s32 *, 0x3160) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x3164) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x3168) = arg3;
}
