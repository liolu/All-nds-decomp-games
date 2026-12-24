#include "m2c.h"

M2C_UNK func_0201fc54();                            /* extern */
M2C_UNK func_02026e18(s32, s32);                    /* extern */

void func_0201fc84(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = arg1;
    var_r5 = arg0;
    func_0201fc54();
    if (var_r4 != 0) {
        var_r4 += 4;
    }
    if (var_r5 != 0) {
        var_r5 += 4;
    }
    func_02026e18(var_r5, var_r4);
}
