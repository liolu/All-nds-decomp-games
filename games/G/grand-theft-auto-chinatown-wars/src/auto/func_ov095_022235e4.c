/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020abe58();    /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b7f50(); /* extern */

void func_ov095_022235e4(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 var_r5;

    func_020abcc4(sp1C, arg0 + 0x3C);
    if (func_020a74d8(sp1C) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp1C);
    if (var_r5 != 0) {
        func_020b7848(sp14, arg0 + 0x34);
        func_020abe58(arg0 + 0x3C, sp14, 0, 0);
        func_02016c74(sp14);
    }
    func_02002008(spC, 1);
    func_02002008(sp10, 0xC8);
    func_020b7f50(arg0 + 0x34, arg0 + 0x4C, 0, 0, 0, sp10, spC);
}
