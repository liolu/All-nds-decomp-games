/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b58b8(void *arg0, s8 arg1, s32 arg2, s8 arg3) {
    M2C_FIELD(arg0, s8 *, 0x24)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x23)  = arg3;
    M2C_FIELD(arg0, s8 *, 0x22)  = 0;
    M2C_FIELD(arg0, s8 *, 0x25)  = 0;
}
