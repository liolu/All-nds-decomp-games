/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01b8();
s32 func_ov098_02224154();
M2C_UNK func_ov098_02227274();
M2C_UNK func_ov098_0222a8c8();
void func_ov098_0222a880(void *arg0, s32 arg1) {
    int new_var;
    unsigned int sp0;
    s32 sp4[2];
    s32 var_r5;
    sp0 += 0xF8;
    sp0     = arg0;
    var_r5  = 0;
    new_var = 3;
    do {
        func_ov098_02227274(sp4, arg1);
        func_ov098_0222a8c8(func_ov098_02224154(arg0 + 0x1C, var_r5), sp4, var_r5);
        func_020b01b8(sp4);
        var_r5 += 1;
    } while (var_r5 < new_var);
    *((s32 *) (((s8 *) sp0) + 0xF4)) = 0;
    *((s32 *) (((s8 *) sp0) + 0xF8)) = 0;
}
