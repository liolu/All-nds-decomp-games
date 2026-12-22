/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0203adfc();                                /* extern */
M2C_UNK func_0203ae10();                         /* extern */
s32 func_0203ae28();                                /* extern */
M2C_UNK func_0203ae3c();                         /* extern */
s32 func_0203ba9c();                     /* extern */

s32 func_02038fd8(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_0203ae28();
    } else {
        var_r5 = func_0203adfc();
    }
    temp_r0 = func_0203ba9c(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_0203ae3c(var_r5);
    } else {
        func_0203ae10(var_r5);
    }
    return temp_r0;
}
