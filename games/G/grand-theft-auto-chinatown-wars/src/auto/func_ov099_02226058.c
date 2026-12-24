/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a1984();
void func_02001970();
void func_020a3818();
s32 func_020be358();
void func_020a2998();
void func_020a2990();
s32 func_02001960();
s32 func_ov099_0222337c();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov099_02227db8;

s32 func_ov099_02226058(s32 arg0, s32 arg1) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;
    s32 var_r4;
    M2C_UNK *var_r5;

    sp0 = -1;
    func_020a1984(sp10);
    func_02001970(spC, 0x7A120000);
    var_r5 = &data_ov099_02227db8;
    var_r4 = 0;
    do {
        func_020a3818(sp2C, var_r5);
        func_02001970(sp8, 0x5000);
        if (func_020be358(&data_021ebfe9, sp2C, sp8, 0) == 0) {
            func_020a3818(sp14, var_r5);
            func_020a2998(sp20, sp14, arg1);
            func_020a2990(sp4, sp20);
            func_02001960(sp10, sp4);
            if (func_ov099_0222337c(sp10, spC) != 0) {
                func_02001960(spC, sp10);
                sp0 = var_r4;
            }
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r4 < 8);
    return sp0;
}
