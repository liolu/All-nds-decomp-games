/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b8e3c(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 0;
    temp_r1                      = arg0 + 0x10;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r1, s32 *, 4) = 0;
    M2C_FIELD(temp_r1, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
