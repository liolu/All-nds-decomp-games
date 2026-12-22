#include "m2c.h"

M2C_UNK func_02045640();                /* extern */

s32 func_02045674(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02045640(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 3);
    return 1;
}
