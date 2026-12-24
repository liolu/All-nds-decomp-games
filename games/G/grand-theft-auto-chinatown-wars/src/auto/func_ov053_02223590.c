/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();
s32 func_020a74d8();
M2C_UNK func_020a785c();
M2C_UNK func_020a787c();
M2C_UNK func_020a78c0();
M2C_UNK func_020a794c();
s32 func_ov053_022233f0();
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov053_022262a4;
extern M2C_UNK data_ov053_022262c8;
extern M2C_UNK data_ov053_022262d4;
extern M2C_UNK data_ov053_02226304;
void func_ov053_02223590(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r5;
    var_r5  = 0;
    temp_r4 = arg0;
    temp_r4 = temp_r4 + 0x1C;
    do {
        func_ov053_022233f0(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_020a787c(func_ov053_022233f0(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_020a3818(sp44, &data_ov053_022262a4);
    func_020a78c0(sp18, &data_021ebfe7, sp44, 1);
    func_020a785c(func_ov053_022233f0(arg0 + 0x1C, 1), sp18);
    func_020a794c(sp18);
    func_020a3818(sp38, &data_ov053_022262c8);
    func_020a78c0(sp10, &data_021ebfe7, sp38, 1);
    func_020a785c(func_ov053_022233f0(arg0 + 0x1C, 4), sp10);
    func_020a794c(sp10);
    func_020a3818(sp2C, &data_ov053_022262d4);
    func_020a78c0(sp8, &data_021ebfe7, sp2C, 1);
    func_020a785c(func_ov053_022233f0(arg0 + 0x1C, 5), sp8);
    func_020a794c(sp8);
    func_020a3818(sp20, &data_ov053_02226304);
    func_020a78c0(sp0, &data_021ebfe7, sp20, 1);
    func_020a785c(func_ov053_022233f0(arg0 + 0x1C, 9), sp0);
    func_020a794c(sp0);
}
