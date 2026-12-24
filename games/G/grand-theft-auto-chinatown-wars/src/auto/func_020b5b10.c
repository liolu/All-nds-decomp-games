/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b5b10(void *arg0) {
    s32 temp_r1;

    temp_r1                     = arg0 - 8;
    M2C_FIELD(arg0, s32 *, 4)   = temp_r1;
    M2C_FIELD(arg0, s32 *, 0)   = temp_r1;
    M2C_FIELD(arg0, s16 *, 8)   = 0x3D46;
    M2C_FIELD(arg0, s16 *, 0xA) = 0x76AC;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x10;
}
