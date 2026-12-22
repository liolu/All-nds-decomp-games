#include "m2c.h"

M2C_UNK func_0202f668();                /* extern */

void func_0202f2e0(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    var_r2 = arg2;
    if ((var_r2 < 0) || (var_r2 > 1)) {
        var_r2 = 0;
    }
    if (var_r1 < 0) {
        var_r1 = 0;
    } else if (var_r1 > 3) {
        var_r1 = 3;
    }
    func_0202f668(arg0, var_r1 + (var_r2 * 4));
}
