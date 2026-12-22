#include "m2c.h"

s32 func_0206e79c(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = 0x0FFFF000;
    }
    var_r2 = var_r1 - arg0;
    if (var_r2 < 0) {
        var_r2 = 0 - var_r2;
    }
    if (var_r2 > 0x08000000) {
        var_r2 = arg0 - var_r1;
        if (var_r2 < 0) {
            var_r2 = 0 - var_r2;
        }
    }
    return var_r2;
}
