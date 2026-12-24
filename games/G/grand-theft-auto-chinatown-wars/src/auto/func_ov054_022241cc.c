/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1650();        /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020ad47c();              /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov054_022241cc(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];

    func_020a14b8(sp24);
    func_020a6cf8(sp44, arg0 + 0x1C);
    func_02001970(sp20, 0x1E000);
    func_020a1694(sp24, sp44, sp20);
    func_020a1650(sp18, sp24);
    func_020ad47c(arg0 + 0x1C, sp18);
    func_020a17c8(sp18);
    func_020aced0(arg0 + 0x1C);
    func_020b400c(sp10, &data_021ec67c);
    func_020ac968(arg0 + 0x1C, sp10, 0x03000000);
    func_020a2660(sp10);
    if (func_020aa570(arg0 + 0x24) == 0) {
        func_020a17c8(sp24);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x39) != 0) {
        func_020aa758(sp38, arg0 + 0x24);
        func_02001968(spC, arg0 + 0x34);
        func_020a7f1c(&data_021ec7a8, sp38, 5, 2, spC, 0);
        func_020aa800(sp38);
    } else {
        func_020aa758(sp2C, arg0 + 0x24);
        func_02001968(sp8, arg0 + 0x34);
        func_020a7f1c(&data_021ec7a8, sp2C, 5, 3, sp8, 0);
        func_020aa800(sp2C);
    }
    func_020a17c8(sp24);
}
