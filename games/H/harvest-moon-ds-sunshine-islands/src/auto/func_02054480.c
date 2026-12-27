#include "m2c.h"

M2C_UNK func_020548dc();                /* extern */

void func_02054480(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK var_r1;

    var_r1 = arg1;
    if (arg2 == 0) {
        var_r1 = -1;
    }
    func_020548dc(M2C_FIELD(arg0, s32 *, 8), var_r1);
}
