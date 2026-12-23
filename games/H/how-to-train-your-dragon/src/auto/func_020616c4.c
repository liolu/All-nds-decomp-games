/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020616c4(void *arg0) {
    s32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
loop_1:
    if (M2C_FIELD(var_r0, s32 *, 0x3E0) == 0) {
        return var_r3;
    }
    var_r3 += 1;
    var_r0 += 4;
    if (var_r3 >= 0xA) {
        return 0xA;
    }
    goto loop_1;
}
