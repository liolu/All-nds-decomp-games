/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02085eec();                /* extern */

void func_02085b98(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02085eec(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x1D);
}
