/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov056_0222651c();
void func_ov056_02226510();
s32 func_020a74d8();
void func_02016c68();
void func_ov056_02228e98();
void func_ov056_02228e54(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        func_ov056_02226510((s32) sp0, func_ov056_0222651c(temp_r4, var_r5));
        temp_r6 = func_020a74d8((s32) sp0);
        func_02016c68((s32) sp0);
        if (temp_r6 != 0) {
            func_ov056_02228e98(func_ov056_0222651c(temp_r4, var_r5));
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
