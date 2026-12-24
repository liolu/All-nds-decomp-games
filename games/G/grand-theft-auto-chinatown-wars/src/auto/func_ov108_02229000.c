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
s32 func_ov108_0222700c();                  /* extern */
M2C_UNK func_ov108_02227778();        /* extern */
M2C_UNK func_ov108_02227af4(); /* extern */
M2C_UNK func_ov108_02227b34();                      /* extern */
M2C_UNK func_ov108_02228248();        /* extern */
M2C_UNK func_ov108_022282dc();                      /* extern */
M2C_UNK func_ov108_02228cd4(); /* extern */
M2C_UNK func_ov108_02229164();                   /* extern */
M2C_UNK func_ov108_022291d0();                      /* extern */
extern s32 data_ov108_0222d280;
extern M2C_UNK data_ov108_0222d348;

void func_ov108_02229000(s32 arg0) {
    s32 sp44[3];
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

    func_ov108_022291d0();
    sp10   = arg0;
    var_r7 = &data_ov108_0222d348;
    var_r6 = &data_ov108_0222d280;
    var_r4 = 0;
    sp10   = arg0 + 0x2C;
    do {
        func_ov108_02227778(sp3C, sp10);
        func_020a3818(sp44, var_r7);
        func_ov108_02227af4(func_ov108_0222700c(arg0 + 0xC8C, var_r4), sp44, *var_r6, 1, 5, 0x23, sp3C, 1);
        func_02016c68(sp3C);
        func_ov108_0222700c(arg0 + 0xC8C, var_r4);
        func_ov108_02227b34();
        func_ov108_02228248(sp34, func_ov108_0222700c(arg0 + 0xC8C, var_r4));
        func_020ad218(sp34, 0x14);
        func_02016c68(sp34);
        func_ov108_02228248(sp2C, func_ov108_0222700c(arg0 + 0xC8C, var_r4));
        func_020ad208(sp2C, 0x50);
        func_02016c68(sp2C);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 3);
    func_020b7848(sp24, func_ov108_02226a94(arg0 + 0x4B0, 2));
    func_ov108_02228cd4(func_ov108_0222700c(arg0 + 0xC8C, 0), 0x40100000, 2, sp24);
    func_02016c74(sp24);
    func_ov108_02226a64(sp1C, func_ov108_02226a70(arg0 + 0x380, 1));
    func_ov108_02228cd4(func_ov108_0222700c(arg0 + 0xC8C, 1), 0x40100000, 0, sp1C);
    func_02016c74(sp1C);
    func_020b7848(sp14, func_ov108_02226a94(arg0 + 0x4B0, 3));
    func_ov108_02228cd4(func_ov108_0222700c(arg0 + 0xC8C, 2), 0x40100000, 2, sp14);
    func_02016c74(sp14);
    func_ov108_02229164(arg0);
    var_r4_2 = 0;
    do {
        func_ov108_0222700c(arg0 + 0xC8C, var_r4_2);
        func_ov108_022282dc();
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
}
