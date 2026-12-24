/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a25b4();              /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a723c();                 /* extern */
M2C_UNK func_020a75ac();                 /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abf54();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac300();                 /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020aced0();                      /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_020bceb8(); /* extern */
s32 func_ov020_02222680();               /* extern */
M2C_UNK func_ov020_02222690();           /* extern */
s32 func_ov020_02223420();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov020_022231fc(void *arg0, s32 arg1, s32 arg2) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];

    func_020bceb8(sp34, &data_021ebfe9, 0xE, 0);
    func_020abc28(arg0 + 0x1C, sp34);
    func_02016c68(sp34);
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    func_020b400c(sp2C, arg0 + 0x1C);
    func_020a25b4(arg1, sp2C);
    func_020a2660(sp2C);
    func_020ac300(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 0);
    func_020aced0(arg0 + 0x1C);
    func_020ad218(arg0 + 0x1C, 1);
    if (func_ov020_02222680(arg0, 0) != 0) {
        func_020abf54(arg0 + 0x1C, 0x7D);
        func_020abffc(arg0 + 0x1C, 5, -1, 0);
        func_020ac2f0(arg0 + 0x1C, func_ov020_02223420(0x28));
        func_020ad208(arg0 + 0x1C, 0x41);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0x19;
    } else if (func_ov020_02222680(arg0, 1) != 0) {
        func_020abf54(arg0 + 0x1C, 0x7D);
        func_020abffc(arg0 + 0x1C, 8, -1, 0);
        func_020ac2f0(arg0 + 0x1C, func_ov020_02223420(0x28));
        func_020ad208(arg0 + 0x1C, 0x3C);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0x14;
    } else if (func_ov020_02222680(arg0, 2) != 0) {
        func_020abf54(arg0 + 0x1C, 0x7D);
        func_020abffc(arg0 + 0x1C, 8, -1, 0);
        func_020ac2f0(arg0 + 0x1C, func_ov020_02223420(0x1E));
        func_020ad208(arg0 + 0x1C, 0x28);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0x14;
    }
    func_020a6b2c(sp24, arg0 + 0x1C);
    func_020a7e60(sp48, &data_021ec7a8, sp24, 4, 1);
    func_020aa8d0(arg0 + 0x2C, sp48);
    func_020aa800(sp48);
    func_020a6bcc(sp24);
    func_020aa758(sp3C, arg0 + 0x2C);
    func_02002008(sp20, 1);
    func_020a7f1c(&data_021ec7a8, sp3C, 5, 2, sp20, 0);
    func_020aa800(sp3C);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    func_ov020_02222690(arg0, 1);
    func_02002008(sp14, 0xC);
    func_02002008(sp18, 0xA);
    func_020b778c(sp1C, sp18, sp14);
    func_02001960(arg0 + 0xB4, sp1C);
    func_02002008(sp8, 0x10);
    func_02002008(spC, 0xE);
    func_020b778c(sp10, spC, sp8);
    func_02001960(arg0 + 0xB8, sp10);
    func_020abc28(arg0 + 0x24, &data_021ec67c);
}
