/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();              /* extern */
s32 func_020a1590();            /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_ov075_02222e20();                  /* extern */
s32 *func_ov075_02222e28();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_02225c9c;
extern s32 data_ov075_02225d34;
extern M2C_UNK data_ov075_02225dc8;
extern s32 data_ov075_02225e40;
extern M2C_UNK data_ov075_02225ed8;

void func_ov075_02223180(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4;
    s32 sp0;
    s32 *temp_r0_2;
    s32 var_r4_2;
    s32 *var_r5_2;
    M2C_UNK *var_r6_2;
    s32 *temp_r0;
    s32 var_r4;
    s32 *var_r5;
    M2C_UNK *var_r6;

    sp0    = arg0;
    var_r6 = &data_ov075_02225ed8;
    var_r5 = &data_ov075_02225e40;
    var_r4 = 0;
    sp0    = arg0 + 0x68;
    do {
        func_020a3818(sp14, var_r6);
        func_02001c54(func_ov075_02222e20(sp0, var_r4), sp14);
        temp_r0 = func_ov075_02222e28(arg0 + 0x230, var_r4);
        var_r4 += 1;
        *temp_r0 = *var_r5;
        var_r6   = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        var_r5   = (s32 *) ((s8 *) var_r5 + 4);
    } while (var_r4 < 0x26);
    func_020a6cf8(sp2C, &data_021ec67c);
    func_020a3818(sp20, &data_ov075_02225c9c);
    if (func_020a1590(sp2C, sp20) != 0) {
        sp4      = arg0;
        var_r6_2 = &data_ov075_02225dc8;
        var_r5_2 = &data_ov075_02225d34;
        var_r4_2 = 0;
        sp4      = arg0 + 0x68;
        do {
            func_020a3818(sp8, var_r6_2);
            func_02001c54(func_ov075_02222e20(sp4, var_r4_2), sp8);
            temp_r0_2 = func_ov075_02222e28(arg0 + 0x230, var_r4_2);
            var_r4_2 += 1;
            *temp_r0_2 = *var_r5_2;
            var_r6_2   = (M2C_UNK *) ((s8 *) var_r6_2 + 0xC);
            var_r5_2   = (s32 *) ((s8 *) var_r5_2 + 4);
        } while (var_r4_2 < 0xA);
    }
}
