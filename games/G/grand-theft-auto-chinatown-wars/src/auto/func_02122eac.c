/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02122eac(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s16 *, 0xC) = arg2;
}
