/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov053_02224014();
void func_ov053_02224008();
s32 func_020aa570();
void func_020aa800();
void func_ov053_0222250c();
void func_ov053_0222401c(s32 arg0) {
    s32 sp0[3];
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        func_ov053_02224008((s32) sp0, func_ov053_02224014(temp_r4, var_r5));
        temp_r6 = func_020aa570((s32) sp0);
        func_020aa800((s32) sp0);
        if (temp_r6 != 0) {
            func_ov053_0222250c(func_ov053_02224014(temp_r4, var_r5));
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
