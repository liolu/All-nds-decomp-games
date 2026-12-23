/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200db1c();                     /* extern */
void *func_0200fdf4();      /* extern */

void func_0200fdb8(void **arg0, void *arg1, s32 arg2) {
    s32 sp0;
    s32 var_r6;
    void *temp_r0;

    sp0     = arg2;
    temp_r0 = func_0200fdf4(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    var_r6  = 1;
    if ((temp_r0 != (arg1 + 4)) && (func_0200db1c(sp0, temp_r0 + 0xC) == 0)) {
        var_r6 = 0;
    }
    if (var_r6 != 0) {
        *arg0 = arg1 + 4;
        return;
    }
    *arg0 = temp_r0;
}
