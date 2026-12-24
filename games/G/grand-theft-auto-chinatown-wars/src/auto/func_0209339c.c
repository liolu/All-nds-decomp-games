/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0209339c(void *arg0, s32 arg1) {
    u32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
loop_1:
    if (*M2C_FIELD(var_r0, s32 **, 0x6C) == arg1) {
        return var_r3;
    }
    var_r3 += 1;
    var_r0 += 4;
    if (var_r3 >= 3U) {
        return 3U;
    }
    goto loop_1;
}
