/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201dae4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;
    void *var_r5;

    var_r2 = arg2;
    if (arg1 == 0) {
        return 0;
    }
    var_r4 = 0;
    var_r5 = arg0;
loop_3:
    if (arg1 == M2C_FIELD(var_r5, u8 *, 0x70)) {
        if (var_r2 < 0) {
            var_r2 = 0;
        } else if (var_r2 > 0x3E8) {
            var_r2 = 0x3E8;
        }
        M2C_FIELD((arg0 + (var_r4 * 0x10)), s16 *, 0x7E) = (s16) var_r2;
        return 1;
    }
    var_r4 += 1;
    var_r5 += 0x10;
    if (var_r4 >= 0x1E) {
        return 0;
    }
    goto loop_3;
}
