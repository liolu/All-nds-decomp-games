/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8494();    /* extern */
s32 func_ov059_022259ac();                  /* extern */

void func_ov059_0222594c(s32 arg0) {
    M2C_UNK sp0;
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x3C;
    do {
        func_ov059_022259ac(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_ov059_022259ac(temp_r4, var_r5);
            if (func_020a6f30() != 0) {
                func_020b7d30(func_ov059_022259ac(temp_r4, var_r5), 0x28);
                func_02002008(&sp0, 1);
                func_020b8494(func_ov059_022259ac(temp_r4, var_r5), 1, 0x20006021, &sp0);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
