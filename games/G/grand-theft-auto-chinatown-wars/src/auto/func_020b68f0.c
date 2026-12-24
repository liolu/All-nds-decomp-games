/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b67b0();
s32 func_020b68f0(s32 arg0, s32 arg1, u16 *arg2) {
    int temp_r7;
    u32 var_r4;
    s32 var_r5;
    temp_r7 = (arg0 + 0xC) + (0x48 * arg1);
    var_r4  = 0;
    var_r5  = temp_r7;
loop_1:
    if ((*arg2) == (*((u16 *) func_020b67b0(var_r5)))) {
        return temp_r7 + (0xC * var_r4);
    }

    var_r4 += 1;
    var_r5 += 0xC;
    if (var_r4 >= 6U) {
        return 0;
    }
    goto loop_1;
}
