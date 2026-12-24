/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6e68();   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020abe24();    /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_020acda0();                   /* extern */

void func_ov000_02201bd4(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r4;

    func_020abcc4(sp14, arg0);
    temp_r4 = func_020a74d8(sp14);
    func_02016c74(sp14);
    if (temp_r4 != 0) {
        func_020abcc4(spC, arg0);
        func_020a6cf8(sp34, spC);
        func_020abe24(arg0, sp34, 1, 1);
        func_02016c74(spC);
    }
    if (func_020acda0(arg0, 3, 0) == 0) {
        func_02002008(sp0, 0);
        func_02002008(sp4, 1);
        func_02002008(sp8, 0);
        func_02001c34(sp1C, sp8, sp4, sp0);
        func_020a6e68(sp28, arg0 + 8, sp1C);
        func_020ac720(arg0, sp28, 0x63100000);
    }
}
