/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0207ee34(void *arg0, void *arg1) {
    u32 var_r4;
    void *var_r0;
    void *var_r1;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r4 = 0;
loop_1:
    if (M2C_FIELD(var_r0, s32 *, 4) != M2C_FIELD(var_r1, s32 *, 4)) {
        return 0;
    }
    var_r4 += 1;
    var_r1 += 4;
    var_r0 += 4;
    if (var_r4 >= 8U) {
        return 1;
    }
    goto loop_1;
}
