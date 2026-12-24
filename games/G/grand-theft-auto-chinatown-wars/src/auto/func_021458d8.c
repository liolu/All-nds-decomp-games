/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021458d8(u16 *arg0) {
    s32 var_r2;
    u16 *var_r0;
    u16 temp_r1;

    var_r0 = arg0;
    var_r2 = -1;
    do {
        temp_r1 = *var_r0;
        var_r2 += 1;
        var_r0 = (u16 *) ((s8 *) var_r0 + 2);
    } while (temp_r1 != 0);
    return var_r2;
}
