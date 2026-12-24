/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020b59a4(...);
s32 func_02005630(...);
void func_020b5b84(...);
void func_020b5be8(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 temp_r5;

    if ((arg1 != 0) && (var_r4 = *(M2C_UNK *) arg0, temp_r5 = arg0 - 8, (var_r4 != temp_r5)) && (var_r4 != temp_r5)) {
    loop_3:
        if (func_02005630(arg1, func_020b59a4(var_r4)) != 0) {
            func_020b5b84(arg0, var_r4);
            return;
        }
        var_r4 = (s32) (M2C_FIELD(var_r4, s32 *, 8));
        if (var_r4 == temp_r5) {

        } else {
            goto loop_3;
        }
    }
}
}
