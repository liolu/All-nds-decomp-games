/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ad208();              /* extern */
M2C_UNK func_020ad218();              /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov108_02226a64();        /* extern */
s32 func_ov108_02226a70();                  /* extern */
s32 func_ov108_02226a94();                  /* extern */
s32 func_ov108_02227018();                  /* extern */
M2C_UNK func_ov108_02227778();        /* extern */
M2C_UNK func_ov108_02227af4(); /* extern */
M2C_UNK func_ov108_02227b34();                      /* extern */
M2C_UNK func_ov108_02228248();        /* extern */
M2C_UNK func_ov108_0222829c(); /* extern */
M2C_UNK func_ov108_022282dc();                      /* extern */
M2C_UNK func_ov108_02228c94();                   /* extern */
M2C_UNK func_ov108_02228cd4(); /* extern */
extern M2C_UNK data_ov108_0222d0e8;
extern M2C_UNK data_ov108_0222d0f4;
extern M2C_UNK data_ov108_0222d100;
extern s32 data_ov108_0222d2ac;
extern M2C_UNK data_ov108_0222d43c;

void func_ov108_02228ad4(s32 arg0) {
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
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

    sp10   = arg0;
    var_r7 = &data_ov108_0222d43c;
    var_r6 = &data_ov108_0222d2ac;
    var_r4 = 0;
    sp10   = arg0 + 0x2C;
    do {
        func_ov108_02227778(sp44, sp10);
        func_020a3818(sp7C, var_r7);
        func_ov108_02227af4(func_ov108_02227018(arg0 + 0x174C, var_r4), sp7C, *var_r6, 1, 0xD, 0x1E, sp44, 1);
        func_02016c68(sp44);
        func_ov108_02227018(arg0 + 0x174C, var_r4);
        func_ov108_02227b34();
        func_ov108_02228248(sp3C, func_ov108_02227018(arg0 + 0x174C, var_r4));
        func_020ad218(sp3C, 0x28);
        func_02016c68(sp3C);
        func_ov108_02228248(sp34, func_ov108_02227018(arg0 + 0x174C, var_r4));
        func_020ad208(sp34, 0x50);
        func_02016c68(sp34);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 4);
    func_ov108_02228c94(arg0);
    func_ov108_02226a64(sp2C, func_ov108_02226a70(arg0 + 0x380, 0));
    func_ov108_02228cd4(func_ov108_02227018(arg0 + 0x174C, 0), 0x100000, 1, sp2C);
    func_02016c74(sp2C);
    func_020b7848(sp24, func_ov108_02226a94(arg0 + 0x4B0, 2));
    func_ov108_02228cd4(func_ov108_02227018(arg0 + 0x174C, 1), 0x100000, 1, sp24);
    func_02016c74(sp24);
    func_020b7848(sp1C, func_ov108_02226a94(arg0 + 0x4B0, 3));
    func_020a3818(sp64, &data_ov108_0222d0f4);
    func_020a3818(sp70, &data_ov108_0222d0e8);
    func_ov108_0222829c(func_ov108_02227018(arg0 + 0x174C, 2), sp70, sp64, sp1C, 0);
    func_02016c74(sp1C);
    func_020b7848(sp14, func_ov108_02226a94(arg0 + 0x4B0, 3));
    func_020a3818(sp4C, &data_ov108_0222d100);
    func_020a3818(sp58, &data_ov108_0222d0e8);
    func_ov108_0222829c(func_ov108_02227018(arg0 + 0x174C, 3), sp58, sp4C, sp14, 0);
    func_02016c74(sp14);
    var_r4_2 = 0;
    do {
        func_ov108_02227018(arg0 + 0x174C, var_r4_2);
        func_ov108_022282dc();
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
}
