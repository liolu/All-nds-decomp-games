/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201da34(void *arg0, s32 arg1) {
    s32 var_r3;
    void *var_r4;

    if (arg1 == 0) {
        return 0;
    }
    var_r3 = 0;
    var_r4 = arg0;
loop_3:
    if (arg1 == M2C_FIELD(var_r4, u8 *, 0x70)) {
        return M2C_FIELD((arg0 + (var_r3 * 0x10)), s32 *, 0x78);
    }
    var_r3 += 1;
    var_r4 += 0x10;
    if (var_r3 >= 0x1E) {
        return 0;
    }
    goto loop_3;
}
