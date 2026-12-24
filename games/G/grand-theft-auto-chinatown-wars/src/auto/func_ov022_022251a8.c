/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a75ac();                 /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abf34();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac300();                 /* extern */
M2C_UNK func_020ac32c();            /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020ad15c();            /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bcec4(); /* extern */
s32 func_ov022_02224d9c();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov022_022251a8(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];

    func_020b7848(sp20, arg0 + 0x134);
    func_020bcec4(sp18, &data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x11C), sp20, 0, 0, 0);
    func_020abc28(arg0 + 0x1C, sp18);
    func_02016c68(sp18);
    func_02016c74(sp20);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a719c(arg0 + 0x1C, 0);
    func_020abf34(arg0 + 0x1C, 0xFF);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    func_020a71f4(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 0);
    func_020abffc(arg0 + 0x1C, 5, -1, 0);
    func_020ac2f0(arg0 + 0x1C, func_ov022_02224d9c(0x1E));
    func_020ad218(arg0 + 0x1C, 0x19);
    func_020ad208(arg0 + 0x1C, 0x32);
    func_020ac32c(arg0 + 0x1C, 1, 0);
    if (func_020b7774(0, 0x64) <= 0x32) {
        func_020ac300(arg0 + 0x1C, 1);
    }
    func_020a6b2c(sp10, arg0 + 0x1C);
    func_020a7e60(sp34, &data_021ec7a8, sp10, 4, 1);
    func_020aa8d0(arg0 + 0x144, sp34);
    func_020aa800(sp34);
    func_020a6bcc(sp10);
    func_020aa758(sp28, arg0 + 0x144);
    func_02001970(spC, 0x800);
    func_020a7f1c(&data_021ec7a8, sp28, 6, 2, spC, 0);
    func_020aa800(sp28);
}
