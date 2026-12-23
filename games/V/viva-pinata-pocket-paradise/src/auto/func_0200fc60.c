/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fc60(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r2;

    var_r2 = 0;
    if (arg1 >= 0) {
        if (arg1 < 0x25) {
            var_r2 = M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x208);
        } else {
            temp_r1 = arg1 - 0x25;
            if (temp_r1 < 8) {
                var_r2 = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x2C0);
            }
        }
    }
    return var_r2;
}
