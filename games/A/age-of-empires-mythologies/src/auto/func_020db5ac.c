/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cc7f8();                        /* extern */

void func_020db5ac(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = func_020cc7f8(arg1, 4);
}
