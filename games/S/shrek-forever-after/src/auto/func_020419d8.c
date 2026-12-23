/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02041364();                                /* extern */
s32 func_0204168c();                                /* extern */
M2C_UNK func_020416ac();                    /* extern */
s32 func_02041974();   /* extern */
extern M2C_UNK func_02041bec;

s32 func_020419d8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_0204168c();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_02041364();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_02041974(arg0, &func_02041bec, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020416ac(arg0, var_r4);
        }
    }
    return var_r4;
}
