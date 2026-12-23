/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02057504();                     /* extern */
s32 func_0205759c();                                /* extern */

void func_020572b4(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < func_0205759c()) && (func_02057504(arg0, arg1) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x280) = arg1;
    }
}
