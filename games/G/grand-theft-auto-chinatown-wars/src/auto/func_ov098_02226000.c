/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20b0();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cb4();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov098_02225af4();                  /* extern */
M2C_UNK func_ov098_02225b94();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern s32 data_ov098_0222d558;
extern M2C_UNK data_ov098_0222d7bc;
extern M2C_UNK data_ov098_0222d8fc;
extern M2C_UNK data_ov098_0222e428;
extern M2C_UNK data_ov098_0222e430;

void func_ov098_02226000(s32 arg0) {
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp5C[5];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8;
    s32 temp_r7;
    s32 var_r4;
    s32 *var_r5;
    M2C_UNK *var_r6;
    s32 temp_r4;

    sp8 = arg0;
    func_020a3818(spAC, &data_ov098_0222d7bc);
    func_ov098_02225b94(spC, 0x1000);
    func_020a7958(&data_021ebfe7, spAC, 8, spC, 0, 0);
    temp_r4 = func_020a1988(0);
    func_02001970(&sp5C[1], 0xA000);
    func_02001970(sp5C, 0xB33);
    func_020a20b0(temp_r4, &sp5C[1], sp5C);
    var_r6  = &data_ov098_0222d8fc;
    var_r5  = &data_ov098_0222d558;
    var_r4  = 0;
    temp_r7 = sp8 + 0xF0;
    do {
        func_020a3818(spA0, var_r6);
        func_020a6d30(func_ov098_02225af4(temp_r7, var_r4), spA0, 0, 0);
        func_020b40d4(func_ov098_02225af4(temp_r7, var_r4), *var_r5);
        var_r4 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        var_r5 = (s32 *) ((s8 *) var_r5 + 4);
    } while (var_r4 < 5);
    func_02002008(sp50, 0);
    func_02002008(sp54, 0x2D);
    func_02002008(sp58, 0x5A);
    func_02001c34(sp94, sp58, sp54, sp50);
    func_020a6cb4(func_ov098_02225af4(sp8 + 0xF0, 0), sp94);
    func_02002008(sp44, 0);
    func_02002008(sp48, 0x1E);
    func_02002008(sp4C, 0x5A);
    func_02001c34(sp88, sp4C, sp48, sp44);
    func_020a6cb4(func_ov098_02225af4(sp8 + 0xF0, 1), sp88);
    func_02002008(sp38, 0);
    func_02002008(sp3C, 0);
    func_02002008(sp40, 0x5A);
    func_02001c34(sp7C, sp40, sp3C, sp38);
    func_020a6cb4(func_ov098_02225af4(sp8 + 0xF0, 2), sp7C);
    func_02002008(sp2C, 0);
    func_02002008(sp30, 0);
    func_02002008(sp34, 0x5A);
    func_02001c34(sp70, sp34, sp30, sp2C);
    func_020a6cb4(func_ov098_02225af4(sp8 + 0xF0, 3), sp70);
    func_02002008(sp20, 0);
    func_02002008(sp24, 0x82);
    func_02002008(sp28, 0x5A);
    func_02001c34(&sp5C[2], sp28, sp24, sp20);
    func_020a6cb4(func_ov098_02225af4(sp8 + 0xF0, 4), &sp5C[2]);
    func_01fff558(sp18, sp8, *(PAIR8 *) (&data_ov098_0222e430));
    func_020b61e8(&data_021ebfe2, 3, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, sp8, *(PAIR8 *) (&data_ov098_0222e428));
    func_020b61e8(&data_021ebfe2, 6, sp10);
    func_02002a58(sp10);
}
