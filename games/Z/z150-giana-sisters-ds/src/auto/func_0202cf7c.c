/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202c698();                                /* extern */
s32 func_0202c9f4();                                /* extern */
M2C_UNK func_0202ca14();                    /* extern */
s32 func_0202ced4();   /* extern */
extern M2C_UNK func_0202d14c;

s32 func_0202cf7c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_0202c9f4();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_0202c698();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_0202ced4(arg0, &func_0202d14c, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_0202ca14(arg0, var_r4);
        }
    }
    return var_r4;
}
