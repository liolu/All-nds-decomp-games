/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u32 data_027e02d0;

u32 func_02095a48(void *arg0, s32 *arg1, u32 arg2) {
    s32 var_r1;
    u32 var_r2;

    var_r2 = arg2;
    if ((u32) data_027e02d0 > (u32) (*arg1 + M2C_FIELD(arg0, u16 *, 0))) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r2 <= 1U) {
        if (M2C_FIELD(arg0, u16 *, 2) == 0) {
            if (var_r1 != 0) {
                var_r2 = 5;
            }
            return var_r2;
        }
        if (var_r1 == 0) {
            var_r2 = 3;
        }
        return var_r2;
    }
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        if (var_r1 != 0) {
            return 0U;
        }
        return 5U;
    }
    if (var_r1 != 0) {
        return 5U;
    }
    return 3U;
}
