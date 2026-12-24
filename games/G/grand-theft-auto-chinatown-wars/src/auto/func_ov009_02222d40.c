/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov009_02220c70();                   /* extern */
M2C_UNK func_ov009_02222d9c(); /* extern */
extern M2C_UNK data_ov009_022232bc;
extern M2C_UNK data_ov009_022235a4;

void func_ov009_02222d40(s32 arg0, s32 arg1) {
    s32 spC[3];
    s32 sp0[3];
    M2C_UNK *var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;

    if (arg1 != 0) {
        var_r4 = &data_ov009_022235a4;
        var_r6 = 0;
        var_r5 = arg0 + 0x1C;
        do {
            func_020a3818(sp0, &data_ov009_022232bc);
            func_020a3818(spC, var_r4);
            func_ov009_02222d9c(var_r5, spC, sp0);
            var_r6 += 1;
            var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
            var_r5 += 0x30;
        } while (var_r6 < 8);
        return;
    }
    var_r4_2 = 0;
    var_r5_2 = arg0 + 0x1C;
    do {
        func_ov009_02220c70(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0x30;
    } while (var_r4_2 < 8);
}
