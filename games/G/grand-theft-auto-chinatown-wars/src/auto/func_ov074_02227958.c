/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();        /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_ov074_022279b4();                          /* extern */
M2C_UNK func_ov074_022279cc();  /* extern */
M2C_UNK func_ov074_02227a30(); /* extern */
extern M2C_UNK data_ov074_0222de60;

s32 func_ov074_02227958(M2C_UNK *arg0) {
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];

    func_020a3818(sp20, &data_ov074_0222de60);
    func_02001968(sp0, (s8 *) arg0 + 4);
    func_02001968(sp4, arg0);
    func_ov074_02227a30(sp8, sp4, sp0);
    func_02001968(sp10, sp24);
    func_02001968(sp14, sp20);
    func_ov074_02227a30(sp18, sp14, sp10);
    func_ov074_022279cc(sp18, sp8);
    return 0x8000 - func_ov074_022279b4();
}
