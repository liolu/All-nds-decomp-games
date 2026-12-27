#include "m2c.h"

s32 func_0203896c();                    /* extern */

s32 func_0206a200(s32 arg0) {
    M2C_UNK var_r1;
    s32 var_r2;

    var_r2 = 0;
    var_r1 = 5;
    if ((arg0 >= 0x1E) && (arg0 < 0x3C)) {
        var_r2 = 0x1E;
    } else if (arg0 >= 0x3C) {
        var_r2 = 0x3C;
        var_r1 = 2;
    }
    return (func_0203896c(arg0 - var_r2, var_r1) * 0x11) + 0x48;
}
