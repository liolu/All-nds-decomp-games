/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020aaa38();              /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov056_02228dc8(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];

    func_020a6b2c(sp10, arg0 + 0x2C);
    func_020a7e60(sp24, &data_021ec7a8, sp10, 4, 1);
    func_020aa8d0(arg0 + 0x20, sp24);
    func_020aa800(sp24);
    func_020a6bcc(sp10);
    if (func_020aa570(arg0 + 0x20) != 0) {
        func_020aa758(sp18, arg0 + 0x20);
        func_02002008(spC, 1);
        func_020a7f1c(&data_021ec7a8, sp18, 9, 2, spC, 0);
        func_020aa800(sp18);
        func_02001970(sp8, 0x999);
        func_020aaa38(arg0 + 0x20, sp8);
    }
}
