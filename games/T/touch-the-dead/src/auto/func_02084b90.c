/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_020842d8();                    /* extern */
s32 func_020842ec();                                /* extern */
s32 func_020844b4();                                /* extern */
s32 func_02084c74();   /* extern */
extern M2C_UNK func_02084a24;

s32 func_02084b90(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020842ec();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_020844b4();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_02084c74(arg0, &func_02084a24, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020842d8(arg0, var_r4);
        }
    }
    return var_r4;
}
