/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a15a0();                  /* extern */
s32 func_020a2234();                  /* extern */
M2C_UNK func_020a2b90();   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_ov073_022296f4();                          /* extern */
extern M2C_UNK data_ov073_022304cc;

s32 func_ov073_02229690(s32 arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];
    s32 var_r4;
    M2C_UNK *var_r5;

    var_r4 = 0;
    if (func_ov073_022296f4() > 0) {
        var_r5 = &data_ov073_022304cc;
        do {
            func_020a3818(sp10, var_r5);
            if (func_020a15a0(arg0, sp14) != 0) {
                func_020a3818(sp4, (M2C_UNK *) ((s8 *) &data_ov073_022304cc + (0xC * var_r4)));
                func_020a2b90(sp0, sp8, arg0);
                return func_020a2234(sp0, 5);
            }
            var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
            var_r4 += 1;
        } while (var_r4 < func_ov073_022296f4());
    }
    return 0;
}
