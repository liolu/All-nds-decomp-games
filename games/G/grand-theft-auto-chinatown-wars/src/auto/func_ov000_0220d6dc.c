/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_02016c9c();            /* extern */
M2C_UNK func_020b230c();              /* extern */
M2C_UNK func_020b231c();   /* extern */
M2C_UNK func_ov000_0220d744();                   /* extern */
extern M2C_UNK data_ov000_0221afc8;

void func_ov000_0220d6dc(s32 arg0, s32 arg1) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = arg0 + 0xD8;
    temp_r5 = arg1 * 0x5C;
    func_ov000_0220d744(temp_r4 + temp_r5);
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(sp18, sp8, sp4, sp0);
    func_020b230c(sp24, temp_r4 + temp_r5);
    if (func_02016c9c(sp24, sp18) != 0) {
        func_020b230c(spC, temp_r4 + temp_r5);
        func_020b231c(&data_ov000_0221afc8, spC, 1);
    }
}
