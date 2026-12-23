/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02014314(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
}
