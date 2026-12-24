/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020ad15c();               /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_020bd22c(); /* extern */
s32 func_ov102_022220b0();                  /* extern */
extern M2C_UNK data_021ebfe9;
extern s32 data_ov102_022278a4;
extern M2C_UNK data_ov102_022278fc;
extern M2C_UNK data_ov102_0222799c;
extern M2C_UNK data_ov102_022279b4;

void func_ov102_02221f5c(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    M2C_UNK *sp0;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 temp_r5;
    s32 var_r4;

    func_020bceb8(sp28, &data_021ebfe9, 0xC, 0);
    func_020abc28(arg0 + 0x60, sp28);
    func_02016c68(sp28);
    func_020ad0b8(arg0 + 0x60, 0x38, 0x38);
    func_020a3818(sp54, &data_ov102_022278fc);
    func_020abd84(arg0 + 0x60, sp54, 1);
    func_020abdb8(arg0 + 0x60, 0x10E);
    func_020bd22c(sp20, &data_021ebfe9, 0x14, 0);
    func_020a68dc(arg0 + 0x68, sp20);
    func_02016cf4(sp20);
    func_020a6b2c(sp18, arg0 + 0x60);
    func_02001970(sp14, 0);
    func_02001970(sp10, 0);
    func_02001970(spC, 0x800);
    func_02001c34(sp48, sp14, sp10, spC);
    func_020a6fc0(arg0 + 0x68, sp18, sp48, 1);
    func_020a6bcc(sp18);
    var_r6  = &data_ov102_022278a4;
    var_r7  = &data_ov102_0222799c;
    var_r4  = 0;
    sp0     = &data_ov102_022279b4;
    temp_r5 = arg0 + 0x98;
    do {
        func_020bceb8(sp4, &data_021ebfe9, 1, 0);
        func_020abc28(func_ov102_022220b0(temp_r5, var_r4), sp4);
        func_02016c68(sp4);
        func_020a3818(sp3C, sp0);
        func_020abd84(func_ov102_022220b0(temp_r5, var_r4), sp3C, 1);
        func_020abdb8(func_ov102_022220b0(temp_r5, var_r4), *var_r6);
        func_020a3818(sp30, var_r7);
        func_020ac720(func_ov102_022220b0(temp_r5, var_r4), sp30, 0x100000);
        func_020ad15c(func_ov102_022220b0(temp_r5, var_r4), 1, 0xB);
        var_r4 += 1;
        sp0    = (M2C_UNK *) ((s8 *) sp0 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
    } while (var_r4 < 2);
}
