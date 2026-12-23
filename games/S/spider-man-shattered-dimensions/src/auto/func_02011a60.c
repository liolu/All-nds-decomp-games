/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02011a9c();      /* extern */
s32 func_02011bd8();                     /* extern */

void func_02011a60(void **arg0, void *arg1, s32 arg2) {
    s32 sp0;
    s32 var_r6;
    void *temp_r0;

    sp0     = arg2;
    temp_r0 = func_02011a9c(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    var_r6  = 1;
    if ((temp_r0 != (arg1 + 4)) && (func_02011bd8(sp0, temp_r0 + 0xC) == 0)) {
        var_r6 = 0;
    }
    if (var_r6 != 0) {
        *arg0 = arg1 + 4;
        return;
    }
    *arg0 = temp_r0;
}
