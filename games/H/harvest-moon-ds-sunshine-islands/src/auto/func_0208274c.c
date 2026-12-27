#include "m2c.h"

s32 func_020813ac(); /* extern */

s32 func_0208274c(M2C_UNK arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = 0x1E;
    var_r4 = 0x1E;
    if (func_020813ac(arg0, 0x1A, 0x21, 1) != 0) {
        var_r5 = 0x28;
    } else if (func_020813ac(arg0, 0x1A, 0x22, 1) != 0) {
        var_r5 = 0x32;
    } else if (func_020813ac(arg0, 0x1A, 0x23, 1) != 0) {
        var_r5 = 0x3C;
    }
    if (func_020813ac(arg0, 0x23, 0x21, 1) != 0) {
        var_r4 = 0x28;
    } else if (func_020813ac(arg0, 0x23, 0x22, 1) != 0) {
        var_r4 = 0x32;
    } else if (func_020813ac(arg0, 0x23, 0x23, 1) != 0) {
        var_r4 = 0x3C;
    }
    if (var_r5 <= var_r4) {
        var_r5 = var_r4;
    }
    return var_r5;
}
