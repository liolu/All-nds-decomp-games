/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0203c048(void *arg0, void *arg1, void *arg2) {
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5                      = M2C_FIELD(arg1, s32 *, 0);
    temp_r4                      = M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0)    = (s32) (temp_r5 - temp_r4);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) (temp_r5 + temp_r4);
    temp_r5_2                    = M2C_FIELD(arg1, s32 *, 4);
    temp_r4_2                    = M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (temp_r5_2 - temp_r4_2);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (temp_r5_2 + temp_r4_2);
    temp_r3                      = M2C_FIELD(arg1, s32 *, 8);
    temp_r2                      = M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r3 - temp_r2);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_r3 + temp_r2);
}
