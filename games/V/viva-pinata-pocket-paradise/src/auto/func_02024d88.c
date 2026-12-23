/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02024d88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x1C4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = arg3;
}
