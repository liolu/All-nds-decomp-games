/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02074560(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r3;

    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 4);
    temp_r3                      = arg1 + 8;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(temp_r3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(temp_r3, s32 *, 8);
    temp_r2                      = arg1 + 0x14;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
}
