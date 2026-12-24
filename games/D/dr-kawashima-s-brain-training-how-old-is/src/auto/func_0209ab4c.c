/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209a4e0(s32, s32, s32, s32, s32);         /* extern */
s32 func_0209a5ac(s32, M2C_UNK, s32, M2C_UNK);      /* extern */

s32 func_0209ab4c(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 var_r3;

    var_r3 = 1;
    if (arg1 != 0) {
        if (func_0209a5ac(arg1, arg2, arg6, arg0) >= 0) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
    }
    if ((var_r3 != 0) && (arg4 != 0)) {
        if (func_0209a4e0(arg4, arg5, arg7, arg8 * 8, arg3) >= 0) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
    }
    return var_r3;
}
