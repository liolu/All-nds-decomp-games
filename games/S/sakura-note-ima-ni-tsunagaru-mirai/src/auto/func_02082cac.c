#include "m2c.h"

M2C_UNK func_02082c64();       /* extern */

void func_02082cac(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r4;

    if (arg1 < 0) {
        var_r4 = 0;
        do {
            func_02082c64(arg0, var_r4, arg2);
            var_r4 += 1;
        } while (var_r4 < 3);
        return;
    }
    func_02082c64();
}
