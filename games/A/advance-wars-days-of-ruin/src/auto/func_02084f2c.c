#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_02225938(); /* extern */
s32 func_ov010_02229fd0(); /* extern */

s32 func_02084f2c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov009_02225938(arg0, arg1, arg2, arg3, arg4, arg5);
        case 2:
            return func_ov010_02229fd0(arg0, arg1, arg2, arg3, arg4, arg5);
        default:
            return 0;
    }
}
