/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020abb50(); /* extern */
M2C_UNK func_020be2d0();        /* extern */
M2C_UNK func_ov084_02220c2c(); /* extern */
s32 func_ov084_02220c4c();            /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;

void func_ov084_022235c4(s32 arg0, s32 arg1) {
    s32 sp44[1];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a2a3c(sp38, 0, 0);
    func_02001970(sp44, 0);
    func_02001970(sp40, 0);
    func_020abb50(&data_021ebfe3, sp44, sp40, sp38);
    func_02002a58(sp38);
    if ((arg1 != 0) || (func_020be2d0(sp34, &data_021ebfe9), (func_ov084_02220c4c(sp34, arg0 + 0x24) != 0))) {
        func_020a2a3c(sp14, 0, 0);
        func_020be2d0(sp2C, &data_021ebfe9);
        func_02001970(sp28, 0x28);
        func_ov084_02220c2c(sp30, sp2C, sp28);
        func_020be2d0(sp20, &data_021ebfe9);
        func_02001970(sp1C, 0x2000);
        func_ov084_02220c2c(sp24, sp20, sp1C);
        func_020abb50(&data_021ebfe3, sp30, sp24, sp14);
        func_02002a58(sp14);
        return;
    }
    func_020a2a3c(sp0, 0, 0);
    func_02001968(sp10, arg0 + 0x24);
    func_02001970(sp8, 0x2000);
    func_ov084_02220c2c(spC, arg0 + 0x20, sp8);
    func_020abb50(&data_021ebfe3, sp10, spC, sp0);
    func_02002a58(sp0);
}
