/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020a67ec(void *arg0, s32 arg1) {
    void *var_r0;
    u32 var_r4;
    u32 temp_r5;

    var_r0  = arg0;
    var_r4  = 0;
    temp_r5 = M2C_FIELD(var_r0, u32 *, 0x2798);
    if (var_r4 < temp_r5) {
        do {
            if (arg1 == M2C_FIELD(var_r0, s32 *, 0x1048)) {
                return var_r4;
            }
            var_r4 += 1;
            var_r0 += 0x3C;
        } while (var_r4 < temp_r5);
    }
    return 0U;
}
