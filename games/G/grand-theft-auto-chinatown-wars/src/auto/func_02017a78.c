/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_02016c9c();                  /* extern */
M2C_UNK func_020a6e68();   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020aaaac(); /* extern */

void func_02017a78(M2C_UNK *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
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

    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02002008(sp30, 0);
    func_02001c34(sp58, sp30, sp2C, sp28);
    if (func_02016c9c(arg2, sp58) != 0) {
        func_02001c44(sp64);
        func_02002008(sp18, arg3);
        func_02002008(sp1C, 0);
        func_02002008(sp20, -3);
        func_02002008(sp24, 0);
        func_02001c34(sp4C, sp24, sp20, sp1C);
        func_020aaaac(sp4C, sp18, sp64);
        func_02001ff8(sp40, arg2);
        func_01ff91c0(arg0, sp40, sp64);
        return;
    }
    if (func_020a74d8(arg1 + 0x40) != 0) {
        func_02002008(spC, 0);
        func_02002008(sp10, -3);
        func_02002008(sp14, 0);
        func_02001c34(sp34, sp14, sp10, spC);
        func_020a6e68(arg0, arg1 + 0x40, sp34);
        return;
    }
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(arg0, sp8, sp4, sp0);
}
