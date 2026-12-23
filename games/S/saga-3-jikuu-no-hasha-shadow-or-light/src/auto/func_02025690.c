/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02024e18();                                /* extern */
s32 func_02025130();                                /* extern */
M2C_UNK func_02025150();                    /* extern */
s32 func_0202562c();   /* extern */
extern M2C_UNK func_020258a4;

s32 func_02025690(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02025130();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_02024e18();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_0202562c(arg0, &func_020258a4, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02025150(arg0, var_r4);
        }
    }
    return var_r4;
}
