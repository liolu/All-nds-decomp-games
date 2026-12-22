#include "m2c.h"

s32 func_02056744();  /* extern */
M2C_UNK func_020ab4f0();              /* extern */

s32 func_02056804(M2C_UNK arg0, M2C_UNK arg1, s8 *arg2, s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 var_r1;
    s32 var_r2;

    sp4 = 0;
    sp0 = 0;
    if (func_02056744(arg0, arg1, &sp4, &sp0) == 0) {
        *arg2 = 0;
        return 0;
    }
    var_r2 = sp0;
    if (arg3 < var_r2) {
        var_r2 = arg3;
    }
    func_020ab4f0(arg2, sp4, var_r2);
    var_r1 = arg3 - 1;
    if (var_r1 >= sp0) {
        var_r1 = sp0;
    }
    arg2[var_r1] = 0;
    return 1;
}
