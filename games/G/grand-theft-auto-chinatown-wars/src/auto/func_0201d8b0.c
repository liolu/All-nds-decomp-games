/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0201d8b0(s32 arg0, s32 arg1, u32 arg2) {
    s8 *new_var;
    u32 var_r4;
    var_r4 = 0;
    if (var_r4 < arg2) {
        new_var = (s8 *) arg1;
        do {
            if (arg0 == (*((u8 *) (new_var + var_r4)))) {
                return var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < arg2);
    }
    return -1U;
}
