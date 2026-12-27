#include "m2c.h"

M2C_UNK func_0204ed9c();                     /* extern */

void func_0204ee68(void *arg0, s32 arg1) {
    s8 var_r1;

    if (arg1 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 8;
    }
    M2C_FIELD(arg0, s8 *, 0x10) = var_r1;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    func_0204ed9c(0x65);
}
