/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02024d6c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x2C)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x30)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x34)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x1C4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C8) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1CC) = arg3;
}
