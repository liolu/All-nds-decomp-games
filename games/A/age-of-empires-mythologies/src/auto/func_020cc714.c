/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cc7f8();                        /* extern */

void func_020cc714(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = func_020cc7f8(arg0, 5);
    M2C_FIELD(arg1, s32 *, 4) = func_020cc7f8(arg0, 5);
}
