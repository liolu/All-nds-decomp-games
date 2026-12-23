/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020513c8();                                /* extern */

void func_020513b0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0)   = func_020513c8();
    M2C_FIELD(arg0, s32 *, 4)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
}
