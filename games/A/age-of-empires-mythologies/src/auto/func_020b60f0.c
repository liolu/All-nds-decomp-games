/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cc81c();                        /* extern */

void func_020b60f0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = func_020cc81c(arg1, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = func_020cc81c(arg1, 8);
}
