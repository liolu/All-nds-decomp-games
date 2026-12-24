/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
s32 func_02134b68();
void func_0200e64c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r4;

    var_r0  = arg0;
    temp_r5 = var_r0;
loop_1:
    temp_r0 = func_021366d4(var_r0);
    temp_r1 = M2C_FIELD(temp_r5, s32 *, 0xB4);
    if (temp_r1 == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_021366e8(temp_r0, temp_r1);
    if (var_r4 == 0) {
        var_r0 = func_02134b68();
        goto loop_1;
    }
}
