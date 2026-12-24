/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a690c();                    /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
s32 func_ov085_022223ac();                  /* extern */
extern M2C_UNK data_021ebfe9;
extern s32 data_ov085_0222900c;
extern M2C_UNK data_ov085_022290d4;
extern M2C_UNK data_ov085_022291e8;

void func_ov085_02227614(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    var_r7  = &data_ov085_022291e8;
    var_r6  = &data_ov085_0222900c;
    sp0     = arg0;
    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        func_020bd22c(spC, &data_021ebfe9, 0x5D, 0);
        func_020a68dc(func_ov085_022223ac(temp_r4, var_r5), spC);
        func_02016cf4(spC);
        func_020a3818(sp20, var_r7);
        func_020a6d30(func_ov085_022223ac(temp_r4, var_r5), sp20, 0, 0);
        func_020b40d4(func_ov085_022223ac(temp_r4, var_r5), *var_r6);
        var_r5 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r5 < 2);
    func_020bd22c(sp4, &data_021ebfe9, 0x8B, 0);
    func_020a68dc(sp0 + 0x2C, sp4);
    func_02016cf4(sp4);
    func_020a3818(sp14, &data_ov085_022290d4);
    func_020a6d30(sp0 + 0x2C, sp14, 0, 0);
    temp_r0 = sp0 + 0x2C;
    sp0     = temp_r0;
    func_020a690c(temp_r0, 1);
}
