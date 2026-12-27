#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02086e94(); /* extern */
s32 func_02087310();                                /* extern */

void func_02086d20(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r2;

    var_r2 = func_02029168(4);
    if (var_r2 != 0) {
        var_r2 = func_02087310();
    }
    func_02086e94(arg0, arg1, var_r2, arg2, arg3);
}
