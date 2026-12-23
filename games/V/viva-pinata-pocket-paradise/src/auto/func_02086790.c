/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02086098();                                /* extern */
s32 func_02086318();                                /* extern */
M2C_UNK func_02086338();                    /* extern */
s32 func_020866e8();   /* extern */
extern M2C_UNK func_02086960;

s32 func_02086790(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02086318();
    if (var_r4 == 0) {
        if (arg2 != 0) {
            var_r2 = func_02086098();
        } else {
            var_r2 = 0;
        }
        var_r4 = func_020866e8(arg0, &func_02086960, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02086338(arg0, var_r4);
        }
    }
    return var_r4;
}
