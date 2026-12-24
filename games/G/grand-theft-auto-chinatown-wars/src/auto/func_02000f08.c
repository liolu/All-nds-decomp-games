/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02000f5c();
void func_02000f08(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0                      = func_02000f5c(arg1, arg2, arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (arg2 - (temp_r0 - arg1));
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1 + *(M2C_UNK *) temp_r1);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x20)  = 0;
}
