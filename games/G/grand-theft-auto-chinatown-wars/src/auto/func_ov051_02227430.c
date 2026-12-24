/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov051_02227490();
void func_ov051_02227484();
s32 func_020aa570();
void func_020aa800();
s32 func_ov051_02227430(s32 arg0) {
    s32 sp4[3];
    s32 sp0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    sp0    = arg0;
    var_r4 = 0;
loop_1:
    func_ov051_02227484((s32) sp4, func_ov051_02227490(sp0 + 0x174, var_r4));
    if (func_020aa570((s32) sp4) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020aa800((s32) sp4);
    if (var_r5 != 0) {
        var_r6 += 1;
        if (var_r6 == 1) {
            return 1;
        }
    }
    var_r4 += 1;
    if (var_r4 >= 1) {
        return 0;
    }
    goto loop_1;
}
