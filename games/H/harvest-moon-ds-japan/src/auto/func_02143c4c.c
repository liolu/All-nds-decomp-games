/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021454c8();                                /* extern */
M2C_UNK func_021454dc();                         /* extern */
s32 func_021454f4();                                /* extern */
M2C_UNK func_02145508();                         /* extern */
s32 func_02145d64();                     /* extern */

s32 func_02143c4c(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_021454f4();
    } else {
        var_r5 = func_021454c8();
    }
    temp_r0 = func_02145d64(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_02145508(var_r5);
    } else {
        func_021454dc(var_r5);
    }
    return temp_r0;
}
