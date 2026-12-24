/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e5e50();
s8 func_020e6064(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
loop_1:
    if (M2C_FIELD(var_r5, u8 *, 0x38) == 0) {
        func_020e5e50((s32) (arg0 + (0x3C * var_r4)), arg1, arg2, arg3);
        return var_r4;
    }
    var_r4 += 1;
    var_r5 += 0x3C;
    if ((s32) var_r4 >= 0x10) {
        return -1;
    }
    goto loop_1;
}
