/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02037094();                                /* extern */
s32 func_020373ac();                                /* extern */
M2C_UNK func_020373cc();                    /* extern */
s32 func_02037694();   /* extern */
extern M2C_UNK func_02037944;

s32 func_020377c4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020373ac();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_02037094();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_02037694(arg0, &func_02037944, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020373cc(arg0, var_r4);
        }
    }
    return var_r4;
}
