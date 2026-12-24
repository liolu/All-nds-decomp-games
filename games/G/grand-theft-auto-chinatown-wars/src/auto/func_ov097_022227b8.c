/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020a3818();
void func_020ac720();
void func_020abf90();
extern M2C_UNK data_ov097_0222f4ec;

void func_ov097_022227b8(s32 arg0) {
    s32 sp0[3];
    s32 var_r4;
    M2C_UNK *var_r5;
    s32 var_r6;

    var_r5 = &data_ov097_0222f4ec;
    var_r6 = 0;
    var_r4 = arg0 + 0x44;
    do {
        if (func_020a74d8(var_r4) != 0) {
            func_020a3818((s32) sp0, (s32) var_r5);
            func_020ac720(var_r4, (s32) sp0, 0x100000);
            func_020abf90(var_r4, 1);
        }
        var_r6 += 1;
        var_r4 += 8;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r6 < 2);
}
