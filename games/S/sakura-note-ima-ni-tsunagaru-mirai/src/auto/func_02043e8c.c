#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_02043bf8(); /* extern */
s32 func_02043cac(); /* extern */
s32 func_02043dd0(); /* extern */
s32 func_0206f424();                             /* extern */

s32 func_02043e8c(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 var_r5;

    switch (arg1) {                                 /* irregular */
        case 1:
            var_r5 = func_02043cac(arg0, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
            break;
        case 2:
            var_r5 = func_02043dd0(arg0, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
            break;
        default:
        case 0:
            var_r5 = func_02043bf8(arg0, arg2, arg4, arg5, arg6, arg7, arg8);
            break;
    }
    if ((var_r5 != 0) && (func_0206f424(var_r5) == 0)) {
        do {
            func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
        } while (func_0206f424(var_r5) == 0);
    }
    return var_r5;
}
