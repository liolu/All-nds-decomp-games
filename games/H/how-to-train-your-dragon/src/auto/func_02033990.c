/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203332c();                                /* extern */
s32 func_02033644();                                /* extern */
M2C_UNK func_02033664();                    /* extern */
s32 func_0203392c();   /* extern */
extern M2C_UNK func_02033ba4;

s32 func_02033990(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02033644();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_0203332c();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_0203392c(arg0, &func_02033ba4, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02033664(arg0, var_r4);
        }
    }
    return var_r4;
}
