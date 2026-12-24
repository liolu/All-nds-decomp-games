/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213861c(s32 arg0, s32 arg1) {
    s8 *new_var;
    s32 var_r2;
    s32 var_r3;
    u8 temp_r2;
    s32 var_r4;
    s32 var_r5;
    u32 temp_r2_2;
    var_r3 = 0;
    if (arg1 <= 3) {
        var_r4 = 0;
        if (arg1 > 0) {
            new_var = (s8 *) arg0;
            var_r5  = 0;
        loop_3:
            temp_r2 = *((u8 *) (new_var + var_r4));

            if (temp_r2 != 0) {
                temp_r2_2 = temp_r2 - 0x41;
                if (temp_r2_2 <= 0x19U) {
                    var_r2 = temp_r2_2 + 0x61;
                } else {
                    var_r2 = temp_r2_2;
                    var_r2 = var_r2 + 0x41;
                }
                var_r4 += 1;
                var_r3 |= var_r2 << var_r5;
                var_r5 += 8;
                if (var_r4 < arg1) {
                    goto loop_3;
                }
            }
        }
    }
    return var_r3;
}
