/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02101878(s32 arg0, s32 arg1) {
    s32 var_r5;
    s8 *new_var;
    s32 var_r6;
    u8 temp_r2;
    var_r5  = 0;
    var_r6  = 0;
    new_var = (s8 *) arg0;
    if (arg1 > 0) {
        do {
            temp_r2 = *((u8 *) (new_var + var_r6));
            var_r5 |= 1 << temp_r2;
            var_r6 += 1;
        } while (var_r6 < arg1);
    }
    return var_r5;
}
