/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202b298();                    /* extern */
s32 func_0203a084(); /* extern */
s32 func_0205da50();       /* extern */

s32 func_0202c528(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r0;
    s32 var_r7;

    temp_r0 = func_0205da50(0x60, 1, 4);
    var_r7  = temp_r0;
    if (var_r7 != 0) {
        var_r7 = func_0203a084(temp_r0, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    }
    func_0202b298(arg0 + 0x5E4, var_r7);
    return var_r7;
}
