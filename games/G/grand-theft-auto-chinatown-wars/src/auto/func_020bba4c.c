/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a173c();   /* extern */
M2C_UNK func_020a6e68();   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020bbb80();                         /* extern */

void func_020bba4c(s32 arg0) {
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (func_020a74d8(arg0 + 0x44) == 0) {
        return;
    }
    func_02002008(sp30, 6);
    func_02002008(sp38, 0);
    func_02002008(sp3C, 0);
    func_02001970(sp34, 0x1800);
    func_02001c34(sp88, sp3C, sp38, sp34);
    func_020a6e68(sp94, arg0 + 0x44, sp88);
    func_020a1694(arg0 + 0x80, sp94, sp30);
    func_02002008(sp18, 4);
    func_02002008(sp1C, 4);
    func_02002008(sp20, 4);
    func_02001c34(sp64, sp20, sp1C, sp18);
    func_02002008(sp28, -6);
    func_02002008(sp2C, 0);
    func_02001970(sp24, 0x1800);
    func_02001c34(sp70, sp2C, sp28, sp24);
    func_020a6e68(sp7C, arg0 + 0x44, sp70);
    func_020a173c(arg0 + 0x70, sp7C, sp64);
    func_02002008(sp0, 4);
    func_02002008(sp4, 4);
    func_02002008(sp8, 4);
    func_02001c34(sp40, sp8, sp4, sp0);
    func_02002008(sp10, 6);
    func_02002008(sp14, 0);
    func_02001970(spC, 0x1800);
    func_02001c34(sp4C, sp14, sp10, spC);
    func_020a6e68(sp58, arg0 + 0x44, sp4C);
    func_020a173c(arg0 + 0x78, sp58, sp40);
    func_020bbb80(arg0);
}
