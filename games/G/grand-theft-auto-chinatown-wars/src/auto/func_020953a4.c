/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020953a4(void *arg0, s32 arg1) {
    u32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
loop_1:
    if ((arg1 == M2C_FIELD(var_r0, u8 *, 7)) && (M2C_FIELD(var_r0, u8 *, 8) != 0)) {
        return 1;
    }
    var_r3 += 1;
    var_r0 += 0xC;
    if (var_r3 >= 4U) {
        return 0;
    }
    goto loop_1;
}
