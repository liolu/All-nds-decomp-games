/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212758c(u16 *arg0, u16 *arg1) {
    s32 var_r4;
    u16 *var_r0;
    u16 *var_r1;
    u16 temp_r2;
    u16 temp_r3;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r4 = 0;
loop_1:
    temp_r3 = *var_r0;
    temp_r2 = *var_r1;
    var_r0  = (u16 *) ((s8 *) var_r0 + 2);
    var_r1  = (u16 *) ((s8 *) var_r1 + 2);
    if (temp_r3 != temp_r2) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 3) {
        return 0;
    }
    goto loop_1;
}
