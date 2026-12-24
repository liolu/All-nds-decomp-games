/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02131e30();                                /* extern */
s32 func_02132030();                                /* extern */
M2C_UNK func_02132050();                    /* extern */
s32 func_02132308();   /* extern */
extern M2C_UNK func_02132518;

s32 func_021323b0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02132030();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_02131e30();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_02132308(arg0, &func_02132518, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02132050(arg0, var_r4);
        }
    }
    return var_r4;
}
