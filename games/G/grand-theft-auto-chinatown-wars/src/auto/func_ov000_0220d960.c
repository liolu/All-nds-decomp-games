/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();
M2C_UNK func_020a2b90();
M2C_UNK func_020a3818();
M2C_UNK func_020a4e64();
M2C_UNK func_020a7b38();
M2C_UNK func_ov000_0220c8c8();
M2C_UNK func_ov000_0220d9f8();
extern s32 data_ov000_02214eb4;
extern M2C_UNK data_ov000_02215458;
extern s8 data_ov000_02217d90;
void func_ov000_0220d960(s32 arg0) {
    s32 sp24[3];
    s32 sp20[1];
    s32 *new_var;
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4;
    s32 *var_r4;
    s32 var_r7;
    s32 var_r5;
    M2C_UNK *var_r6;
    var_r6 = &data_ov000_02215458;
    var_r4 = &data_ov000_02214eb4;
    sp4    = arg0;
    var_r7 = 0;
    var_r5 = 0xCC + arg0;
    do {
        func_020a3818(sp24, var_r6);
        func_ov000_0220d9f8(var_r5, var_r7, sp24, *var_r4);
        var_r6 = (M2C_UNK *) (((s8 *) var_r6) + 0xC);
        var_r4 = (s32 *) (((s8 *) var_r4) + 4);
        var_r5 += 0x20;
        var_r7 += 1;
    } while (var_r7 < 0x51);
    func_02001970(sp10, 0x46000);
    func_02001970(spC, 0x19000);
    new_var = sp14;
    func_020a2b90(new_var, sp10, spC);
    func_02001970(sp8, 0x1666);
    func_020a4e64(sp18, new_var, sp8);
    func_020a7b38(sp20, sp18);
    sp4 = arg0;
    func_ov000_0220c8c8(sp4 + 0x1C, &data_ov000_02215458, 0x51, sp20, 0);
    data_ov000_02217d90 = 1;
}
