#include "m2c.h"

M2C_UNK func_02076168();                /* extern */

void func_02076088(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02076168(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 3);
}
