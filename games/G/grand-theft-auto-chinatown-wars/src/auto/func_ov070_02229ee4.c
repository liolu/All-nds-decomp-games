/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov070_02220d68(); /* extern */
s32 func_ov070_02226f00();                  /* extern */
s32 func_ov070_02229fa8();                       /* extern */
M2C_UNK func_ov070_02229fe8(); /* extern */

s32 func_ov070_02229ee4(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r0;

    func_02001c44(sp34);
    temp_r0 = func_ov070_02229fa8(arg0);
    if (temp_r0 == -1) {
        return 0;
    }
    func_02002008(sp18, 1);
    func_02002008(sp1C, -1);
    func_020b778c(sp20, sp1C, sp18);
    func_ov070_02220d68(sp24, arg0 + 0x114, sp20);
    func_02001960(sp34, sp24);
    func_02002008(sp8, 1);
    func_02002008(spC, -1);
    func_020b778c(sp10, spC, sp8);
    func_ov070_02220d68(sp14, arg0 + 0x118, sp10);
    func_02001960(&sp34[1], sp14);
    func_02001960(&sp34[2], arg0 + 0x11C);
    func_020a2a3c(sp0, 0, 0);
    func_02001ff8(sp28, sp34);
    func_ov070_02229fe8(func_ov070_02226f00(arg0 + 0x1C, temp_r0), sp28, sp0);
    func_02002a58(sp0);
    return 1;
}
