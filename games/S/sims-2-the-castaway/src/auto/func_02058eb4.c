/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

M2C_UNK func_02058ed4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_02058eb4(M2C_UNK arg0, s32 *arg1) {
    M2C_UNK var_r1;

    if (!(*arg1 & 0xC000)) {
        var_r1 = 0;
    } else {
        var_r1 = 1;
    }
    func_02058ed4(arg0, var_r1, -1);
}
