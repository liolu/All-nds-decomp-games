/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a7508();                       /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe00();              /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac2f0();              /* extern */
M2C_UNK func_020b40d4();                    /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_020bf4f0();   /* extern */
M2C_UNK func_ov091_02223c58();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov091_02226d88;
extern M2C_UNK data_ov091_02226de8;

void func_ov091_02225aa8(s32 arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    func_020a3818(sp5C, &data_ov091_02226de8);
    func_020a6d30(arg0 + 0x4D8, sp5C, 0, 0);
    func_020b40d4(arg0 + 0x4D8, 0xC8);
    func_ov091_02223c58(sp3C, arg0 + 0x300);
    if (func_020a7508(sp3C) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c68(sp3C);
    if (var_r5 != 0) {
        func_ov091_02223c58(sp34, arg0 + 0x300);
        func_020abdb8(sp34, func_020b40f4(arg0 + 0x4D8));
        func_02016c68(sp34);
        func_ov091_02223c58(sp2C, arg0 + 0x300);
        func_020a6b2c(sp24, arg0 + 0x4D8);
        func_02002008(sp18, 1);
        func_02002008(sp1C, -2);
        func_02002008(sp20, 0);
        func_02001c34(sp50, sp20, sp1C, sp18);
        func_020a6fc0(sp2C, sp24, sp50, 1);
        func_020a6bcc(sp24);
        func_02016c68(sp2C);
        func_ov091_02223c58(sp10, arg0 + 0x300);
        func_020abffc(sp10, 0xF, -1, 0);
        func_02016c68(sp10);
        func_ov091_02223c58(sp8, arg0 + 0x300);
        func_020ac2f0(sp8, 0x71C);
        func_02016c68(sp8);
        func_ov091_02223c58(sp0, arg0 + 0x300);
        func_020abe00(sp0, 1);
        func_02016c68(sp0);
    }
    if (func_020a74d8(arg0 + 0x4C8) != 0) {
        func_020a72ac(arg0 + 0x4C8, 0);
    }
    func_020a3818(sp44, &data_ov091_02226d88);
    func_020bf4f0(&data_021ebfe9, sp44, 0);
}
