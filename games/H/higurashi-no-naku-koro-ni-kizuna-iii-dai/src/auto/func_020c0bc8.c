#include "m2c.h"

extern s32 data_020f9f84;

s8 func_020c0bc8(s32 arg0) {
    s32 var_r1;
    s8 *var_r2;

    if (arg0 == -1) {
        return -1;
    }
    var_r1 = arg0 - 1;
    if (var_r1 >= 0) {
        var_r2 = data_020f9f84 + var_r1;
        do {
            if (*var_r2 == 1) {
                return (s8) var_r1;
            }
            var_r2 -= 1;
            var_r1 -= 1;
        } while (var_r1 >= 0);
    }
    return -1;
}
