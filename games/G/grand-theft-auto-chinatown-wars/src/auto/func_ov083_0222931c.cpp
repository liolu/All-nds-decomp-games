/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020af454(...);
void func_020abf90(...);
void func_020a3818(...);
void func_020ac720(...);
extern M2C_UNK data_ov083_0222cb98;

void func_ov083_0222931c(s32 arg0) {
    s32 sp0[3];
    M2C_UNK *var_r4;
    s32 var_r5;
    s32 var_r6;

    func_020af454(arg0);
    var_r4 = (M2C_UNK *) (&data_ov083_0222cb98);
    var_r6 = (s32) (0);
    var_r5 = (s32) (arg0 + 0x4C);
    do {
        func_020abf90(var_r5, 1);
        func_020a3818((s32) sp0, (s32) var_r4);
        func_020ac720(var_r5, (s32) sp0, 0x100000);
        var_r6 += 1;
        var_r5 += 8;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
    } while (var_r6 < 2);
}
}
