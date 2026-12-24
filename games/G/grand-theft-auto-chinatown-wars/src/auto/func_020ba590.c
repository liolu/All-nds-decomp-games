/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b6674();
s32 func_020b6678();
s32 func_020ba590(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xAC) > 0) {
        var_r5 = arg0 + 0x1C;
        do {
            if (arg1 == func_020b6674((s32) var_r5)) {
                return func_020b6678((s32) (arg0 + 0x1C + (0x14 * var_r4)));
            }
            var_r4 += 1;
            var_r5 += 0x14;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xAC));
    }
    return -1;
}
