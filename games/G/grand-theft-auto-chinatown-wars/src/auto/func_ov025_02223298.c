/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac1a4();         /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov025_022225dc();              /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov025_02223298(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];

    func_020bceb8(sp38, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x1FC, sp38);
    func_02016c68(sp38);
    func_020a6b2c(sp30, arg1);
    func_02001970(sp2C, 0);
    func_02001970(sp28, 0xFFFFDC00);
    func_02001970(sp24, 0x1000);
    func_02001c34(sp40, sp2C, sp28, sp24);
    func_020a6fc0(arg0 + 0x1FC, sp30, sp40, 1);
    func_020a6bcc(sp30);
    func_020a7004(arg0 + 0x1FC, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a723c(arg0 + 0x1FC, 1);
    func_020abffc(arg0 + 0x1FC, arg3, -1, 0);
    func_020ac300(arg0 + 0x1FC, 0);
    func_020ac40c(arg0 + 0x1FC, 0);
    func_020aced0(arg0 + 0x1FC);
    func_ov025_022225dc(arg0, 1);
    if ((u32) (arg2 - 8) <= 1U) {
        func_020ac1a4(sp20, arg0 + 0x1FC, 4);
        func_02001960(arg0 + 0x1F8, sp20);
    }
    if ((u32) (arg2 - 0xD) <= 1U) {
        func_020ac1a4(sp1C, arg0 + 0x1FC, 5);
        func_02001960(arg0 + 0x1F8, sp1C);
    }
    if (arg2 == 0xA) {
        func_020ac1a4(sp18, arg0 + 0x1FC, 3);
        func_02001960(arg0 + 0x1F8, sp18);
    }
}
