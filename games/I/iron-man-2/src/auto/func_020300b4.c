/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020300b4(void *arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4                      = M2C_FIELD(arg1, s32 *, 0);
    temp_r3                      = M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0)    = (s32) (temp_r4 - temp_r3);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) (temp_r4 + temp_r3);
    temp_r4_2                    = M2C_FIELD(arg1, s32 *, 4);
    temp_r3_2                    = M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (temp_r4_2 - temp_r3_2);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (temp_r4_2 + temp_r3_2);
    temp_r3_3                    = M2C_FIELD(arg1, s32 *, 8);
    temp_r2                      = M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r3_3 - temp_r2);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_r3_3 + temp_r2);
}
