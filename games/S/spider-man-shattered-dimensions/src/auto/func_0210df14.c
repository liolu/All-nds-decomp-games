/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210d76c();                     /* extern */
s32 func_0210f764();                                /* extern */
M2C_UNK func_0210f778();                         /* extern */
s32 func_0210f790();                                /* extern */
M2C_UNK func_0210f7a4();                         /* extern */

s32 func_0210df14(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r0;

    if (arg3 != 0) {
        var_r0 = func_0210f790();
    } else {
        var_r0 = func_0210f764();
    }
    sp0     = var_r0;
    temp_r0 = func_0210d76c(arg0, arg1);
    sp4     = temp_r0;
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_0210f7a4(sp0);
    } else {
        func_0210f778(sp0);
    }
    return sp4;
}
