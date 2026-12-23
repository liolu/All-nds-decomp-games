/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204e024();                                /* extern */

void func_0204e00c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0)   = func_0204e024();
    M2C_FIELD(arg0, s32 *, 4)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
}
