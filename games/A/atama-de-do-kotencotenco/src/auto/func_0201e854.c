#include "m2c.h"

M2C_UNK func_0201e82c(s32);                         /* extern */
s32 func_0201e840();                                /* extern */
M2C_UNK func_02026214(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_0201e854(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r6;

    var_r6 = arg0;
    if (func_0201e840() != 0) {
        func_0201e82c(var_r6);
    }
    if (var_r6 != 0) {
        var_r6 += 4;
    }
    func_02026214(var_r6, arg1, arg2);
}
