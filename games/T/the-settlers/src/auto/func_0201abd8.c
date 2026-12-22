#include "m2c.h"

M2C_UNK func_02004e20();               /* extern */
s32 func_020051c0();    /* extern */
extern M2C_UNK data_0209580c;
extern M2C_UNK data_02095820;

s32 func_0201abd8(s32 arg0, M2C_UNK arg1, s32 *arg2) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if (arg0 != 0) {
        var_r5 = func_020051c0(arg0, arg1, M2C_FIELD(&data_0209580c, s32 *, 0xC), &data_02095820);
        if (var_r5 != 0) {
            func_02004e20(M2C_FIELD(&data_0209580c, s32 *, 0xC), arg0, var_r5);
            var_r4 = 1;
        }
    }
    if (arg2 != NULL) {
        *arg2 = var_r5;
    }
    return var_r4;
}
