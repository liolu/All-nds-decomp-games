/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202714c();                                /* extern */
s32 func_02027440();                                /* extern */
M2C_UNK func_02027468();                /* extern */
s32 func_02027ba0(); /* extern */
extern M2C_UNK func_02027f74;

s32 func_02027c44(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_02027440();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_0202714c();
        }
        var_r4 = func_02027ba0(arg0, &func_02027f74, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_02027468(arg0, var_r4);
        }
    }
    return var_r4;
}
