#include "m2c.h"

M2C_UNK func_0205e784(); /* extern */

void func_0205ea9c(M2C_UNK arg0, s32 *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) *arg1 <= 0) {
        return;
    }
    do {
        func_0205e784(arg0, arg1, arg2, arg3, var_r4);
        var_r4 += 1;
    } while (var_r4 < (s32) *arg1);
}
