/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov107_02227730(); /* extern */
M2C_UNK func_ov107_02227ce8();                   /* extern */
M2C_UNK func_ov107_02228030();        /* extern */
M2C_UNK func_ov107_02229b04();        /* extern */
M2C_UNK func_ov107_02229b14(); /* extern */
M2C_UNK func_ov107_02229b4c();                   /* extern */
s32 func_ov107_02229bac();                  /* extern */
s32 func_ov107_02229bb4();                       /* extern */
M2C_UNK func_ov107_02229bd4();                   /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov000_02218b24;
extern s32 data_ov107_0222bfac;
extern M2C_UNK data_ov107_0222bfc0;
extern M2C_UNK data_ov107_0222c0c8;
extern M2C_UNK data_ov107_0222c0e0;

void func_ov107_02229a20(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    M2C_UNK *sp8;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;

    func_ov107_02227ce8(arg0 + 0x668);
    func_020a3818(sp3C, &data_ov107_0222bfc0);
    func_ov107_02227730(&data_ov000_02218b24, sp3C, 3);
    func_020a3818(sp30, &data_ov107_0222bfc0);
    func_ov107_02229b04(spC, 0x1000);
    func_020a7958(&data_021ebfe7, sp30, 7, spC, 0, 0);
    var_r4 = 0;
    if (func_ov107_02229bb4(arg0 + 0x1768) > 0) {
        var_r7 = &data_ov107_0222c0e0;
        var_r6 = &data_ov107_0222bfac;
        sp8    = &data_ov107_0222c0c8;
        do {
            func_ov107_02228030(sp10, arg0 + 0x174);
            func_020a3818(sp18, sp8);
            func_020a3818(sp24, var_r7);
            func_ov107_02229b14(func_ov107_02229bac(arg0 + 0x1768, var_r4), sp10, sp24, *var_r6, sp18);
            func_020b01b8(sp10);
            var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
            sp8    = (M2C_UNK *) ((s8 *) sp8 + 0xC);
            var_r6 = (s32 *) ((s8 *) var_r6 + 4);
            var_r4 += 1;
        } while (var_r4 < func_ov107_02229bb4(arg0 + 0x1768));
    }
    func_ov107_02229bd4(arg0);
    func_ov107_02229b4c(arg0 + 0x7A8);
}
