/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001970();              /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_ov073_022217dc(); /* extern */
s32 func_ov073_02228ce8();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_022304cc;

s32 func_ov073_02228c78(void) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 var_r4;
    M2C_UNK *var_r5;

    func_020a6cf8(sp18, &data_021ec67c);
    func_02001968(sp8, sp1C);
    var_r4 = 0;
    if (func_ov073_02228ce8() > 0) {
        var_r5 = &data_ov073_022304cc;
        do {
            func_020a3818(spC, var_r5);
            func_02001970(sp0, 0x7800);
            func_ov073_022217dc(sp4, sp10, sp0);
            if (func_020a15a0(sp8, sp4) != 0) {
                return var_r4 - 1;
            }
            var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
            var_r4 += 1;
        } while (var_r4 < func_ov073_02228ce8());
    }
    return func_ov073_02228ce8() - 1;
}
