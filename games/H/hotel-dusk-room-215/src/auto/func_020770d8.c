#include "m2c.h"

M2C_UNK func_0206d04c();                 /* extern */

void func_020770d8(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if ((M2C_FIELD(arg0, s16 *, 0x9C8) != 0) && (var_r1 == 0)) {
        var_r1 = 2;
    }
    func_0206d04c(arg0, var_r1);
}
