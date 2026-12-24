/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_020a7aa0(); /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov110_02221e68();                   /* extern */

void func_ov110_02221d4c(s32 arg0, M2C_UNK *arg1) {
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

    func_02001970(sp38, 0x1800);
    func_02001970(sp34, 0x2800);
    func_020b778c(sp3C, sp38, sp34);
    func_02001960((s8 *) arg1 + 8, sp3C);
    func_02001c44(sp70);
    func_02002010(sp70, 0);
    func_02001970(sp2C, 0xFFFFF334);
    func_02001970(sp28, 0xCCC);
    func_020b778c(sp30, sp2C, sp28);
    func_02001960(&sp70[1], sp30);
    func_02001970(sp20, 0xFFFFF334);
    func_02001970(sp1C, 0xCCC);
    func_020b778c(sp24, sp20, sp1C);
    func_02001960(&sp70[2], sp24);
    func_02001ff8(sp58, sp70);
    func_02001ff8(sp64, arg1);
    func_020a7aa0(arg0 + 0x34, sp64, sp58, 0x21, 2);
    func_02001970(sp14, 0xFFFFF334);
    func_02001970(sp10, 0xCCC);
    func_020b778c(sp18, sp14, sp10);
    func_02001960(&sp70[1], sp18);
    func_02001970(sp8, 0xFFFFF334);
    func_02001970(sp4, 0xCCC);
    func_020b778c(spC, sp8, sp4);
    func_02001960(&sp70[2], spC);
    func_02001ff8(sp40, sp70);
    func_02001ff8(sp4C, arg1);
    func_020a7aa0(arg0 + 0x34, sp4C, sp40, 0x21, 2);
    func_ov110_02221e68(arg0);
}
