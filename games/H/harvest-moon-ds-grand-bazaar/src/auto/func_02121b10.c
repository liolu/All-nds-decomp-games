#include "m2c.h"

s32 func_021217e4();                                /* extern */
M2C_UNK func_02121960();                /* extern */

void func_02121b10(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_021217e4() - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        func_02121960(arg0, var_r4);
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
