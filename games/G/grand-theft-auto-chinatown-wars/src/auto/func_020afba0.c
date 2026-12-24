/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a2998();   /* extern */
M2C_UNK func_020a7d60();              /* extern */
s32 func_020a7d90();                             /* extern */
M2C_UNK func_020aa640();        /* extern */
M2C_UNK func_020aaaac(); /* extern */

void func_020afba0(s32 arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02001c44(sp30);
    func_02002008(sp8, func_020a7d90(arg1 + 0x48));
    func_02002008(spC, 0);
    func_02002008(sp14, 0);
    func_02001970(sp10, 0x5800);
    func_02001c34(sp24, sp14, sp10, spC);
    func_020aaaac(sp24, sp8, sp30);
    func_020a7d60(sp0, arg1 + 0x48);
    func_020aa640(sp18, sp0);
    func_020a2998(arg0, sp18, sp30);
    func_020a17c8(sp0);
}
