/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02074a94(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    u8 *var_r3;
    u8 *var_r4;
    u8 temp_r0;
    u8 temp_r1;

    var_r3 = arg2 + 4;
    var_r4 = arg1 + 4;
    var_r2 = 0;
loop_1:
    temp_r1 = *var_r4;
    temp_r0 = *var_r3;
    var_r4 += 1;
    var_r3 += 1;
    if (temp_r1 != temp_r0) {
        return 1;
    }
    var_r2 += 1;
    if (var_r2 >= 0xC) {
        return 0;
    }
    goto loop_1;
}
