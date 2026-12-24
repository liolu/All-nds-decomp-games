/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a6ff0();                   /* extern */
s32 func_020a7508();                       /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020acd88();                   /* extern */
M2C_UNK func_020acf1c();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov089_02224b44(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02002008(sp8, 1);
    func_02002008(sp10, 0);
    func_02001970(spC, 0xFFFFF800);
    func_02001c34(sp2C, sp10, spC, sp8);
    if (func_020a7508(&data_021ec67c) != 0) {
        func_020a6ff0(&data_021ec67c);
    }
    func_020ad194(&data_021ec67c);
    func_020acd88(&data_021ec67c);
    func_020a6cf8(sp14, arg0 + 0x3C);
    func_01ff91c0(sp20, sp14, sp2C);
    func_020abe24(&data_021ec67c, sp20, 1, 1);
    func_020abdb8(&data_021ec67c, 0);
    func_020acf1c(&data_021ec67c, 1);
    func_020a6b2c(sp0, arg0 + 0x3C);
    func_020a6fc0(&data_021ec67c, sp0, sp2C, 2);
    func_020a6bcc(sp0);
}
