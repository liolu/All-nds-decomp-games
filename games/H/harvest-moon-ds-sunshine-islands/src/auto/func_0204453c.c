#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_02044850(); /* extern */
M2C_UNK func_02044bdc();                /* extern */

s32 func_0204453c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r0;
    s32 var_r8;

    temp_r0 = func_02029168(0x14);
    var_r8  = temp_r0;
    if (var_r8 != 0) {
        var_r8 = func_02044850(temp_r0, arg1, arg2, arg3, arg4, arg5, arg6);
    }
    func_02044bdc(arg0, var_r8);
    return var_r8;
}
