/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d1df4(void *arg0, void *arg1, s32 arg2) {
    s32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
loop_1:
    if ((M2C_FIELD(var_r0, u8 *, 9) != 0) && (M2C_FIELD(arg1, s32 *, 0) == M2C_FIELD(var_r0, s32 *, 0)) &&
        (M2C_FIELD(arg1, s32 *, 4) == M2C_FIELD(var_r0, s32 *, 4)) && (arg2 == M2C_FIELD(var_r0, u8 *, 8))) {
        return 1;
    }
    var_r3 += 1;
    var_r0 += 0x10;
    if (var_r3 >= 0x19) {
        return 0;
    }
    goto loop_1;
}
