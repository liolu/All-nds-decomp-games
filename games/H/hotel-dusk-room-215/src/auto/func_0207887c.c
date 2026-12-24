#include "m2c.h"

s32 func_0207887c(void *arg0) {
    s32 var_r1;
    s32 var_r2;
    u8 *var_r3;

    var_r1 = 0;
    var_r3 = M2C_FIELD(arg0, u8 **, 0xC);
    var_r2 = 0;
loop_1:
    if (*var_r3 != 0) {
        var_r1 = 1;
    } else {
        var_r2 += 1;
        var_r3 += 1;
        if (var_r2 < 0xC000) {
            goto loop_1;
        }
    }
    return var_r1;
}
