/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205afa4(void *arg0, s32 arg1) {
    s32 *var_r2;
    s32 var_r3;
    u8 temp_r4;

    if (arg1 != 0) {
        temp_r4 = M2C_FIELD(arg0, u8 *, 0x91);
        var_r3  = 0;
        if ((s32) temp_r4 > 0) {
            var_r2 = M2C_FIELD(arg0, s32 **, 0x94);
            do {
                if (*var_r2 == arg1) {
                    return var_r3;
                }
                var_r3 += 1;
                var_r2 = (s32 *) ((s8 *) var_r2 + 4);
            } while (var_r3 < (s32) temp_r4);
        }
    }
    return -1;
}
