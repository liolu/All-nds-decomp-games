/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202b298();                    /* extern */
s32 func_02031d88(); /* extern */
s32 func_0205da50();       /* extern */

s32 func_0202c4a4(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 temp_r0;
    s32 var_r7;

    temp_r0 = func_0205da50(0x34, 1, 4);
    var_r7  = temp_r0;
    if (var_r7 != 0) {
        var_r7 = func_02031d88(temp_r0, arg0, arg3, arg4, arg6, arg5, arg2, arg1, arg7, arg8);
    }
    func_0202b298(arg0 + 0x5E4, var_r7);
    return var_r7;
}
