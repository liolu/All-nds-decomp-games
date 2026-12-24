/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c48();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020b4054();              /* extern */
M2C_UNK func_ov074_02220c10();  /* extern */
s32 func_ov074_02224a10();      /* extern */
M2C_UNK func_ov074_02224a24(); /* extern */

void func_ov074_022248e0(M2C_UNK *arg0, s32 arg1, M2C_UNK *arg2) {
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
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

    func_02002008(sp2C, 1);
    func_02002008(sp30, 0);
    func_02002008(sp34, 0);
    func_02001c34(spB0, sp34, sp30, sp2C);
    func_020a6cf8(spA4, arg1 + 0x1C);
    func_020b4054(sp98, arg1 + 0x1C);
    func_02001970(sp28, 0);
    if ((func_ov074_02224a10(sp98, sp28) != 0) || (func_02001970(sp24, 0), (func_ov074_02224a10(&sp98[1], sp24) != 0))) {
        func_02002010(&sp98[2], 0);
        func_02001c48(sp98);
    } else {
        func_02002008(sp18, 0);
        func_02002008(sp1C, -1);
        func_02002008(sp20, 0);
        func_02001c34(sp80, sp20, sp1C, sp18);
        func_02001c54(sp98, sp80);
    }
    func_02002008(spC, 0);
    func_02001968(sp14, &sp98[1]);
    func_ov074_02220c10(sp10, sp98);
    func_02001c34(sp8C, sp14, sp10, spC);
    func_02001968(sp0, (s8 *) arg2 + 8);
    func_02001968(sp4, (s8 *) arg2 + 4);
    func_02001968(sp8, arg2);
    func_02001ff8(sp5C, spA4);
    func_ov074_02224a24(sp50, sp8C, sp8);
    func_01ff91c0(sp68, sp5C, sp50);
    func_ov074_02224a24(sp44, sp98, sp4);
    func_01ff91c0(sp74, sp68, sp44);
    func_ov074_02224a24(sp38, spB0, sp0);
    func_01ff91c0(arg0, sp74, sp38);
}
