/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov060_02226a7c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    M2C_FIELD(arg0, s32 *, 0x64) = arg2;
}
