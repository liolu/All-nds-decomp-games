/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov089_02225a44();        /* extern */
s32 func_ov089_022267a0();                  /* extern */
M2C_UNK func_ov089_022273d4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov089_022291f8;

void func_ov089_022271c4(s32 arg0) {
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp88[2];
    s32 sp80[2];
    s32 sp78[2];
    s32 sp74[1];
    s32 sp70[1];
    s32 sp6C[1];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 var_r4;

    func_020a3818(spC0, &data_ov089_022291f8);
    func_ov089_022273d4(arg0 + 0x374, arg0 + 0x3C0, spC0, 0xB4);
    var_r4 = 0;
    do {
        func_020bd22c(sp88, &data_021ebfe9, 0x1F, 0);
        func_020a68dc(func_ov089_022267a0(arg0 + 0x3C8, var_r4), sp88);
        func_02016cf4(sp88);
        func_020a7004(func_ov089_022267a0(arg0 + 0x3C8, var_r4), 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_020a71f4(func_ov089_022267a0(arg0 + 0x3C8, var_r4), 0);
        func_020a6f74(func_ov089_022267a0(arg0 + 0x3C8, var_r4), 1);
        var_r4 += 1;
    } while (var_r4 < 4);
    func_ov089_02225a44(sp80, arg0 + 0x374);
    func_020a6b2c(sp78, sp80);
    func_02002008(sp6C, 1);
    func_02001970(sp74, 0xFFFFF8CD);
    func_02001970(sp70, 0xFFFFC800);
    func_02001c34(spB4, sp74, sp70, sp6C);
    func_020a6fc0(func_ov089_022267a0(arg0 + 0x3C8, 0), sp78, spB4, 1);
    func_020a6bcc(sp78);
    func_02016c74(sp80);
    func_ov089_02225a44(sp64, arg0 + 0x374);
    func_020a6b2c(sp5C, sp64);
    func_02002008(sp50, 1);
    func_02001970(sp58, 0x733);
    func_02001970(sp54, 0xFFFFC800);
    func_02001c34(spA8, sp58, sp54, sp50);
    func_020a6fc0(func_ov089_022267a0(arg0 + 0x3C8, 1), sp5C, spA8, 1);
    func_020a6bcc(sp5C);
    func_02016c74(sp64);
    func_ov089_02225a44(sp48, arg0 + 0x374);
    func_020a6b2c(sp40, sp48);
    func_02002008(sp34, 1);
    func_02001970(sp3C, 0xFFFFF8CD);
    func_02001970(sp38, 0xFFFFD800);
    func_02001c34(sp9C, sp3C, sp38, sp34);
    func_020a6fc0(func_ov089_022267a0(arg0 + 0x3C8, 2), sp40, sp9C, 1);
    func_020a6bcc(sp40);
    func_02016c74(sp48);
    func_ov089_02225a44(sp2C, arg0 + 0x374);
    func_020a6b2c(sp24, sp2C);
    func_02002008(sp18, 1);
    func_02001970(sp20, 0x733);
    func_02001970(sp1C, 0xFFFFD800);
    func_02001c34(sp90, sp20, sp1C, sp18);
    func_020a6fc0(func_ov089_022267a0(arg0 + 0x3C8, 3), sp24, sp90, 1);
    func_020a6bcc(sp24);
    func_02016c74(sp2C);
}
