/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02050578(void *arg0, s8 arg1, s8 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 1) {
        M2C_FIELD(arg0, u8 *, 0x2C)  = 1U;
        M2C_FIELD(arg0, s8 *, 0x2D)  = 1;
        M2C_FIELD(arg0, s8 *, 0x2E)  = arg1;
        M2C_FIELD(arg0, s8 *, 0x2F)  = arg2;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
}
