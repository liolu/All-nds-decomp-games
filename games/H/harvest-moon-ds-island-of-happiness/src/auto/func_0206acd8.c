#include "m2c.h"

M2C_UNK func_02090b58();                /* extern */

void func_0206acd8(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK var_r1;

    var_r1 = arg1;
    if (arg2 == 0) {
        var_r1 = -1;
    }
    func_02090b58(M2C_FIELD(arg0, s32 *, 8), var_r1);
}
