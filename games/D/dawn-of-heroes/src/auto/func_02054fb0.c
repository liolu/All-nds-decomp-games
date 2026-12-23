/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054fb0(s8 *arg0) {
    s32 var_r3;
    s8 *var_r0;
    s8 temp_r2;

    var_r0 = arg0;
    var_r3 = -1;
    do {
        temp_r2 = *var_r0;
        var_r3 += 1;
        var_r0 += 1;
    } while (temp_r2 != 0);
    return var_r3;
}
