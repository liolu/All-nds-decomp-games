/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a690c();                    /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov101_022247fc();        /* extern */
s32 func_ov101_02226344();                  /* extern */
s32 func_ov101_0222727c();                  /* extern */
s32 func_ov101_02227ed0();                  /* extern */
M2C_UNK func_ov101_02228728();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov101_0222b69c;
extern s32 data_ov101_0222b738;
extern M2C_UNK data_ov101_0222b828;

void func_ov101_022285bc(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    M2C_UNK *sp18;
    s32 *var_r7;
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 0;
    do {
        func_ov101_022247fc(sp34, func_ov101_02227ed0(arg0 + 0x1080, 1));
        func_ov101_02228728(func_ov101_02226344(arg0 + 0x10B8, var_r4), var_r4, sp34);
        func_020b01b8(sp34);
        var_r4 += 1;
    } while (var_r4 < 2);
    func_020bd22c(sp2C, &data_021ebfe9, 0x5D, 0);
    func_020a68dc(arg0 + 0x10B0, sp2C);
    func_02016cf4(sp2C);
    func_020a3818(sp48, &data_ov101_0222b69c);
    func_020a6d30(arg0 + 0x10B0, sp48, 0, 0);
    func_020b40d4(arg0 + 0x10B0, 0);
    func_020a690c(arg0 + 0x10B0, 0xA);
    func_020a723c(arg0 + 0x10B0, 1);
    func_020a6f74(arg0 + 0x10B0, 1);
    var_r7   = &data_ov101_0222b738;
    var_r4_2 = 0;
    sp18     = &data_ov101_0222b828;
    do {
        if (var_r4_2 == 3) {
            func_020bd22c(sp24, &data_021ebfe9, 0x90, 0);
            func_020a68dc(func_ov101_0222727c(arg0 + 0x1090, var_r4_2), sp24);
            func_02016cf4(sp24);
        } else {
            func_020bd22c(sp1C, &data_021ebfe9, 0xD, 0);
            func_020a68dc(func_ov101_0222727c(arg0 + 0x1090, var_r4_2), sp1C);
            func_02016cf4(sp1C);
        }
        func_020a3818(sp3C, sp18);
        func_020a6d30(func_ov101_0222727c(arg0 + 0x1090, var_r4_2), sp3C, 0, 0);
        func_020b40d4(func_ov101_0222727c(arg0 + 0x1090, var_r4_2), *var_r7);
        func_020a7004(func_ov101_0222727c(arg0 + 0x1090, var_r4_2), 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_020a6f74(func_ov101_0222727c(arg0 + 0x1090, var_r4_2), 1);
        var_r4_2 += 1;
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
        sp18   = (M2C_UNK *) ((s8 *) sp18 + 0xC);
    } while (var_r4_2 < 4);
}
