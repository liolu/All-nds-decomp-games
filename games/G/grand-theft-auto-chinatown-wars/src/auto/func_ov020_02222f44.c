/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov020_022227a0();
void func_ov020_02222f94();
s32 func_020a74f0();
void func_02016c68();
s32 func_ov020_02222f44(s32 arg0) {
    s32 var_r6;
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    var_r7 = 0;
    var_r5 = arg0 + 0x1C;
loop_1:
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov020_022227a0(var_r5) != 0) {
        func_ov020_02222f94((s32) sp0, var_r5);
        var_r6 = 1;
        if (func_020a74f0((s32) sp0) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68((s32) sp0);
    }
    if (var_r4 != 0) {
        return 1;
    }
    var_r7 += 1;
    var_r5 += 0xC0;
    if (var_r7 >= 3) {
        return 0;
    }
    goto loop_1;
}
