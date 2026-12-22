#include "m2c.h"

s32 func_0207f974(u8 *arg0) {
    s32 var_r1;
    u8 *var_r0;
    u8 var_r2;

    var_r0 = arg0;
    var_r2 = *var_r0;
    var_r1 = 0;
    if (var_r2 != 0) {
        do {
            var_r1 += var_r2;
            var_r0 += 3;
            var_r2 = *var_r0;
        } while (var_r2 != 0);
    }
    return var_r1;
}
