/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a2aa8();            /* extern */
M2C_UNK func_020a2b44();        /* extern */
M2C_UNK func_020a7d78();              /* extern */
s32 func_020a7d90();                             /* extern */
M2C_UNK func_020aa640();        /* extern */
M2C_UNK func_020aaaac(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;

s32 func_020b0384(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    func_02001c44(sp4C);
    func_02002008(sp18, func_020a7d90(arg0 + 0x48));
    func_02002008(sp1C, 0);
    func_02002008(sp20, 5);
    func_02002008(sp24, 0);
    func_02001c34(sp40, sp24, sp20, sp1C);
    func_020aaaac(sp40, sp18, sp4C);
    func_020a7d78(sp10, arg0 + 0x48);
    func_020aa640(sp34, sp10);
    func_020a2b44(sp4C, sp34);
    func_020a17c8(sp10);
    func_020abcc4(sp8, &data_021ec67c);
    func_020b400c(sp0, sp8);
    func_02001ff8(sp28, sp4C);
    if (func_020a2aa8(sp28, sp0) == 2) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020a2660(sp0);
    func_02016c74(sp8);
    return var_r4;
}
