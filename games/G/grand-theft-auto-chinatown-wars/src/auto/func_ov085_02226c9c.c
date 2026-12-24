/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b7848();              /* extern */
s32 func_ov085_022262ac();                  /* extern */
s32 func_ov085_022262b4();                  /* extern */
M2C_UNK func_ov085_02226d98(); /* extern */
M2C_UNK func_ov085_02226e34(); /* extern */
extern M2C_UNK data_ov085_02229360;
extern M2C_UNK data_ov085_0222936c;
extern M2C_UNK data_ov085_02229378;
extern M2C_UNK data_ov085_02229918;

void func_ov085_02226c9c(s32 arg0, s32 arg1) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 var_r4;
    M2C_UNK *var_r5;
    s32 temp_r4_3;
    s32 temp_r4_2;
    s32 temp_r4;

    sp0 = arg1;
    func_020b7848(sp24);
    func_020a3818(sp54, &data_ov085_02229360);
    temp_r4 = func_ov085_022262ac(arg0 + 0x1C, 0);
    func_02001970(sp2C, 0x28000);
    func_ov085_02226d98(temp_r4, sp54, sp2C, sp24);
    func_02016c74(sp24);
    func_020b7848(sp18, sp0);
    func_020a3818(sp48, &data_ov085_0222936c);
    temp_r4_2 = func_ov085_022262ac(arg0 + 0x1C, 1);
    func_02001970(sp20, 0x2E000);
    func_ov085_02226d98(temp_r4_2, sp48, sp20, sp18);
    func_02016c74(sp18);
    func_020b7848(spC, sp0);
    func_020a3818(sp3C, &data_ov085_02229378);
    temp_r4_3 = func_ov085_022262ac(arg0 + 0x1C, 2);
    func_02001970(sp14, 0x38000);
    func_ov085_02226d98(temp_r4_3, sp3C, sp14, spC);
    func_02016c74(spC);
    var_r5 = &data_ov085_02229918;
    var_r4 = 0;
    do {
        func_020b7848(sp4, sp0);
        func_020a3818(sp30, var_r5);
        func_ov085_02226e34(func_ov085_022262b4(arg0 + 0x100, var_r4), sp30, sp4);
        func_02016c74(sp4);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r4 < 0xF);
}
