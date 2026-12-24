#include "m2c.h"

M2C_UNK func_01ff8f2c();       /* extern */
M2C_UNK func_020bd074();          /* extern */
M2C_UNK func_020bd21c(); /* extern */
s32 func_020bd2b8();            /* extern */
M2C_UNK func_020d60b0();                            /* extern */
s32 func_020d79ac();                                /* extern */
M2C_UNK func_020d8cd4();                    /* extern */
M2C_UNK func_020d908c();                            /* extern */
s32 func_020d9184();                                /* extern */
s32 func_020d954c();                    /* extern */

s32 func_01ff8e98(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 var_r4;

    func_020bd074(arg0, sp18);
    func_020bd074(arg1, spC);
    func_01ff8f2c(func_020bd2b8(sp18, spC), -0x1000, 0x1000);
    func_020d8cd4(func_020d9184(), 0x45800000);
    func_020d908c();
    func_020d60b0();
    var_r4 = func_020d79ac();
    func_020bd21c(sp18, spC, sp0);
    if (M2C_FIELD(sp0, s32 *, 4) < 0) {
        var_r4 = func_020d954c(0, var_r4);
    }
    return var_r4;
}
