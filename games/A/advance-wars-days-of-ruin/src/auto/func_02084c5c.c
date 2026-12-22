#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov009_02224d9c(); /* extern */
s32 func_ov010_02229608(); /* extern */

s32 func_02084c5c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_02084644();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov009_02224d9c(arg0, arg1, arg2, arg3);
        case 2:
            return func_ov010_02229608(arg0, arg1, arg2, arg3);
        default:
            return 0;
    }
}
