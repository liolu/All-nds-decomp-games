/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210f1ec(s32 arg0) {
    s32 var_r2;
    u8 temp_r1;
    s8 *new_var;
    var_r2  = 0;
    new_var = (s8 *) arg0;
loop_1:
    temp_r1 = *((u8 *) (new_var + var_r2));

    if ((((u32) temp_r1) < 0x20U) || (((u32) temp_r1) > 0x7EU)) {
        return 0;
    }
    var_r2 += 1;
    if (var_r2 >= 0xA) {
        return 1;
    }
    goto loop_1;
}
