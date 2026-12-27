#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_020893b8(); /* extern */
s32 func_ov002_0219bcdc();                          /* extern */

void func_ov002_0219d084(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r2;

    var_r2 = func_02029168(4);
    if (var_r2 != 0) {
        var_r2 = func_ov002_0219bcdc();
    }
    func_020893b8(arg0, arg1, var_r2, arg2);
}
