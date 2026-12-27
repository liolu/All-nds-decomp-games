#include "m2c.h"

M2C_UNK func_0200896c(s32, s32);                    /* extern */
M2C_UNK func_02026678(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020bbee4(s32);                             /* extern */

void func_02008990(s32 arg0) {
    s32 var_r4;

    func_02026678(arg0 + 0x3078, 0, 5);
    var_r4 = 0;
    do {
        if (func_020bbee4(var_r4 + 0x33B) != 0) {
            func_0200896c(arg0, var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 0x29);
}
