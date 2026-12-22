#include "m2c.h"

M2C_UNK func_0202fa50();       /* extern */

void func_0202f3e4(M2C_UNK arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if ((var_r1 < 0) || (var_r1 > 1)) {
        var_r1 = 0;
    }
    func_0202fa50(arg0, var_r1, 0);
}
