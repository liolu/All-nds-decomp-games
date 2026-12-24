#include "m2c.h"

M2C_UNK func_0206d04c();             /* extern */

void func_02078034(void *arg0, M2C_UNK arg1) {
    M2C_UNK var_r1;

    var_r1 = arg1;
    if (M2C_FIELD(arg0, s16 *, 0x948) != 0) {
        var_r1 = 2;
    }
    func_0206d04c(arg0, var_r1);
}
