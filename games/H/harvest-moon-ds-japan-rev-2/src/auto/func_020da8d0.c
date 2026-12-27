/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020d9884();                /* extern */
s32 func_020d9ac4();                    /* extern */

void func_020da8d0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020d9884(func_020d9ac4(arg0, var_r4), arg1);
        var_r4 += 1;
    } while (var_r4 < 0x1C);
}
