/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204f604(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    temp_r1                      = ((arg1 + 7) & ~3) - 4;
    M2C_FIELD(arg0, s32 *, 0xC)  = temp_r1;
    M2C_FIELD(arg0, s32 *, 4)    = temp_r1;
    M2C_FIELD(arg0, s32 *, 8)    = arg2;
}
