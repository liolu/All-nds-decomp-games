/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf34();              /* extern */
M2C_UNK func_020ad208();              /* extern */
M2C_UNK func_020ad218();              /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov108_022259f4();                   /* extern */
s32 func_ov108_02226a94();                  /* extern */
s32 func_ov108_02227000();                  /* extern */
M2C_UNK func_ov108_02227778();        /* extern */
M2C_UNK func_ov108_022277bc();                   /* extern */
M2C_UNK func_ov108_02227af4(); /* extern */
M2C_UNK func_ov108_02227b34();                      /* extern */
M2C_UNK func_ov108_02228248();        /* extern */
M2C_UNK func_ov108_0222829c(); /* extern */
M2C_UNK func_ov108_022282dc();                      /* extern */
M2C_UNK func_ov108_02228a3c();                   /* extern */
M2C_UNK func_ov108_02228a64();                   /* extern */
M2C_UNK func_ov108_02228aa4();                      /* extern */
extern M2C_UNK data_ov108_0222d10c;
extern M2C_UNK data_ov108_0222d118;
extern M2C_UNK data_ov108_0222d124;
extern M2C_UNK data_ov108_0222d130;
extern M2C_UNK data_ov108_0222d13c;
extern M2C_UNK data_ov108_0222d148;
extern M2C_UNK data_ov108_0222d154;
extern s32 data_ov108_0222d2e0;
extern M2C_UNK data_ov108_0222d544;

void func_ov108_02228790(s32 arg0) {
    s32 spDC[3];
    s32 spD0[3];
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;
    s32 var_r4_2;

    func_ov108_022277bc(arg0 + 0xD0);
    func_ov108_022259f4(arg0 + 0xD0);
    func_ov108_02228a3c(arg0 + 0x2C);
    sp10   = arg0;
    var_r7 = &data_ov108_0222d544;
    var_r6 = &data_ov108_0222d2e0;
    var_r4 = 0;
    sp10   = arg0 + 0x2C;
    do {
        func_ov108_02227778(sp5C, sp10);
        func_020a3818(spDC, var_r7);
        func_ov108_02227af4(func_ov108_02227000(arg0 + 0x1D70, var_r4), spDC, *var_r6, 1, 0xD, 0xF, sp5C, 1);
        func_02016c68(sp5C);
        func_ov108_02227000(arg0 + 0x1D70, var_r4);
        func_ov108_02227b34();
        func_ov108_02228248(sp54, func_ov108_02227000(arg0 + 0x1D70, var_r4));
        func_020ad218(sp54, 0x28);
        func_02016c68(sp54);
        func_ov108_02228248(sp4C, func_ov108_02227000(arg0 + 0x1D70, var_r4));
        func_020ad208(sp4C, 0x32);
        func_02016c68(sp4C);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 5);
    func_ov108_02228a64(arg0);
    func_020b7848(sp44, func_ov108_02226a94(arg0 + 0x4B0, 0));
    func_020a3818(spC4, &data_ov108_0222d124);
    func_020a3818(spD0, &data_ov108_0222d10c);
    func_ov108_0222829c(func_ov108_02227000(arg0 + 0x1D70, 0), spD0, spC4, sp44, 0);
    func_02016c74(sp44);
    func_020b7848(sp3C, func_ov108_02226a94(arg0 + 0x4B0, 0));
    func_020a3818(spAC, &data_ov108_0222d130);
    func_020a3818(spB8, &data_ov108_0222d10c);
    func_ov108_0222829c(func_ov108_02227000(arg0 + 0x1D70, 1), spB8, spAC, sp3C, 0);
    func_02016c74(sp3C);
    func_020b7848(sp34, func_ov108_02226a94(arg0 + 0x4B0, 0));
    func_020a3818(sp94, &data_ov108_0222d13c);
    func_020a3818(spA0, &data_ov108_0222d10c);
    func_ov108_0222829c(func_ov108_02227000(arg0 + 0x1D70, 2), spA0, sp94, sp34, 0);
    func_02016c74(sp34);
    func_ov108_02227000(arg0 + 0x1D70, 3);
    func_ov108_02228aa4();
    func_020b7848(sp2C, func_ov108_02226a94(arg0 + 0x4B0, 0));
    func_020a3818(sp7C, &data_ov108_0222d148);
    func_020a3818(sp88, &data_ov108_0222d118);
    func_ov108_0222829c(func_ov108_02227000(arg0 + 0x1D70, 3), sp88, sp7C, sp2C, 0);
    func_02016c74(sp2C);
    func_ov108_02228248(sp24, func_ov108_02227000(arg0 + 0x1D70, 3));
    func_020abf34(sp24, 1);
    func_02016c68(sp24);
    func_ov108_02227000(arg0 + 0x1D70, 4);
    func_ov108_02228aa4();
    func_020b7848(sp1C, func_ov108_02226a94(arg0 + 0x4B0, 0));
    func_020a3818(sp64, &data_ov108_0222d154);
    func_020a3818(sp70, &data_ov108_0222d118);
    func_ov108_0222829c(func_ov108_02227000(arg0 + 0x1D70, 4), sp70, sp64, sp1C, 0);
    func_02016c74(sp1C);
    func_ov108_02228248(sp14, func_ov108_02227000(arg0 + 0x1D70, 4));
    func_020abf34(sp14, 1);
    func_02016c68(sp14);
    var_r4_2 = 0;
    do {
        func_ov108_02227000(arg0 + 0x1D70, var_r4_2);
        func_ov108_022282dc();
        var_r4_2 += 1;
    } while (var_r4_2 < 5);
}
