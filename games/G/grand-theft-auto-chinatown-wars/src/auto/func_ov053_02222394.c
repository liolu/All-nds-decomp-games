/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_020a78c0();
s32 func_ov053_02222130();
void func_020a785c();
void func_020a794c();
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov053_022262d4;

void func_ov053_02222394(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r4;
    M2C_UNK *var_r5;

    var_r5 = &data_ov053_022262d4;
    var_r4 = 5;
    do {
        func_020a3818((s32) sp8, (s32) var_r5);
        func_020a78c0((s32) sp0, (s32) &data_021ebfe7, (s32) sp8, 1);
        func_020a785c(func_ov053_02222130(arg0 + 0x40, var_r4), (s32) sp0);
        func_020a794c((s32) sp0);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r4 < 0x10);
}
