/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();                       /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_ov091_0222428c();              /* extern */
s32 func_ov091_02224510();                          /* extern */
M2C_UNK func_ov091_0222454c();        /* extern */
M2C_UNK func_ov091_02224558();        /* extern */

s32 func_ov091_0222448c(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;

    var_r4 = 0;
    var_r5 = 0;
    do {
        func_ov091_0222428c(arg0 + 0x1C, var_r5);
        if (func_ov091_02224510() != 0) {
            var_r4 += 1;
        }
        var_r5 += 1;
    } while (var_r5 < 8);
    if (var_r4 < 8) {
        return 0;
    }
    func_ov091_0222454c(spC, arg0 + 0x328);
    var_r4_2 = 0;
    var_r5_2 = 1;
    if (func_020aa570(spC) == 0) {
        func_ov091_02224558(sp0, arg0 + 0x328);
        var_r4_2 = 1;
        if (func_020aa570(sp0) == 0) {
            var_r5_2 = 0;
        }
    }
    if (var_r4_2 != 0) {
        func_020aa800(sp0);
    }
    func_020aa800(spC);
    if (var_r5_2 != 0) {
        return 0;
    }
    return 1;
}
