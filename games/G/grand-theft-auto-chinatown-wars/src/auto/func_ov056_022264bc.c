/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov056_0222651c();
void func_ov056_02226510();
s32 func_020a74d8();
void func_02016c68();
s32 func_ov056_022264bc(s32 arg0) {
    s32 sp4[2];
    s32 sp0;
    s32 var_r4;
    s32 var_r5;
    s32 new_var;
    s32 var_r6;
    var_r6 = 0;
    sp0    = arg0;
    var_r4 = 0;
    sp0    = arg0;
    sp0    = sp0 + 0x1C;
loop_1:
    func_ov056_02226510((s32) sp4, func_ov056_0222651c(sp0, var_r4));

    if (func_020a74d8((s32) sp4) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c68((s32) sp4);
    if (var_r5 != 0) {
        var_r6 += 1;
        if (var_r6 == 1) {
            return 1;
        }
    }
    var_r4 += 1;
    if (var_r4 >= 2) {
        return 0;
    }
    goto loop_1;
}
