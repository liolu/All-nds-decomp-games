/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov067_02223e0c();
s32 func_ov067_02223e20();
void func_ov067_02224bfc(s32 arg0) {
    s32 temp_r0;
    int new_var;
    s32 var_r4;
    s32 var_r5;
    s32 temp_r7;
    temp_r7 = func_ov067_02223e0c();
    var_r4  = 0;
    var_r5  = 0;
    do {
        temp_r0 = func_ov067_02223e20(arg0 + 0x1DC, var_r4);
        var_r5 += 0x96;
        var_r4 += 1;
        new_var                = temp_r7 + var_r5;
        *((M2C_UNK *) temp_r0) = (s32) new_var;
    } while (var_r4 < 5);
}
