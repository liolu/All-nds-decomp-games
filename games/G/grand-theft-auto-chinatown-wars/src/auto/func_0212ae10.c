/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212ae10(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 var_r5;
    void *var_r0;

    var_r0 = arg0;
    var_r4 = 0;
    if (arg1 > 0) {
        do {
            var_r5 = (M2C_FIELD(var_r0, u8 *, 0) << 8) + M2C_FIELD(var_r0, u8 *, 1);
            if (arg2 == 3) {
                var_r5 = (var_r5 << 8) + M2C_FIELD(var_r0, u8 *, 2);
            }
            if (var_r5 == arg3) {
                return 1;
            }
            var_r4 += 1;
            var_r0 += arg2;
        } while (var_r4 < arg1);
    }
    return 0;
}
