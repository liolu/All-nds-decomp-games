/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov051_02227240();
void func_ov051_02227234();
s32 func_020aa570();
void func_020aa800();
void func_ov051_02227248();
s32 func_020a74d8();
void func_02016c68();
s32 func_ov051_022271b4(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp4;
    s32 sp0;
    s32 var_r6;
    s32 var_r4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r7;
    var_r7 = 0;
    sp0    = arg0;
    sp4    = arg0;
    var_r4 = 0;
    sp4    = arg0 + 0x74;
loop_1:
    func_ov051_02227234((s32) sp10, func_ov051_02227240(sp4, var_r4));

    if (func_020aa570((s32) sp10) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020aa800((s32) sp10);
    if (var_r5 != 0) {
        var_r6 = 0;
        var_r7 += 1;
        var_r5_2 = 0;
        if (var_r7 == 2) {
            func_ov051_02227248((s32) sp8, sp0 + 0x5A0);
            var_r6 = 1;
            if (func_020a74d8((s32) sp8) == 0) {
                var_r5_2 = 1;
            }
        }
        if (var_r6 != 0) {
            func_02016c68((s32) sp8);
        }
        if (var_r5_2 != 0) {
            return 1;
        }
        goto block_12;
    }
block_12:
    var_r4 += 1;

    if (var_r4 >= 2) {
        return 0;
    }
    goto loop_1;
}
