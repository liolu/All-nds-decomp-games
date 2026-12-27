#include "m2c.h"

s32 func_02080dc0();                    /* extern */
s32 func_02081144();                    /* extern */
s32 func_02081160();                    /* extern */
s32 func_02081320();                    /* extern */
s32 func_02081370();                /* extern */
s32 func_02081a84();                                /* extern */
s32 func_02081dd0();       /* extern */
s32 func_0208226c();       /* extern */
s32 func_ov002_021d33b0();                   /* extern */

s32 func_02081980(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r7;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    if (func_02081a84() == 0) {
        return 0;
    }
    var_r7 = 0;
    var_r9 = func_0208226c(arg0, arg1, arg2);
    var_r8 = 0;
    do {
        if ((func_02080dc0(arg0, var_r9) != 0) && (func_02081320(arg0, var_r9) != 1) && (func_02081144(arg0, var_r9) == 0) &&
            (func_02081160(arg0, var_r9) == 0)) {
            var_r7 += 1;
        }
        var_r8 += 1;
        var_r9 += 1;
    } while (var_r8 < 7);
    if (var_r7 == 0) {
        return 0;
    }
    if (var_r7 < func_ov002_021d33b0(arg2)) {
        return 0;
    }
    temp_r7 = func_02081370(arg0, arg1);
    if ((s32) (temp_r7 + func_ov002_021d33b0(arg2)) > 7) {
        return 0;
    }
    if (func_02081dd0(arg0, arg1, arg2) == 0) {
        return 1;
    }
    return 0;
}
