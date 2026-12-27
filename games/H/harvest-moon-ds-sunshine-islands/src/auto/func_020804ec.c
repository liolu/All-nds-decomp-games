#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02044bdc();                 /* extern */
s32 func_02080684(); /* extern */

s32 func_020804ec(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r0;
    s32 var_r7;

    temp_r0 = func_02029168(0x24);
    var_r7  = temp_r0;
    if (var_r7 != 0) {
        var_r7 = func_02080684(temp_r0, M2C_FIELD(arg0, s32 *, 0x10), arg1, arg2, arg3, arg4, arg5, arg6);
    }
    func_02044bdc(arg0, var_r7);
    return var_r7;
}
