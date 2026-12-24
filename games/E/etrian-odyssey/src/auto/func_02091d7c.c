#include "m2c.h"

M2C_UNK func_02036cec(s32, M2C_UNK);                /* extern */
s32 func_0206209c(M2C_UNK, M2C_UNK);                /* extern */

void func_02091d7c(s32 arg0, M2C_UNK arg1) {
    M2C_UNK var_r1;

    var_r1 = 0x17;
    if ((arg0 != 0) && (arg0 == 1)) {
        var_r1 = 0x1A;
    }
    func_02036cec(func_0206209c(var_r1, 0), arg1);
}
