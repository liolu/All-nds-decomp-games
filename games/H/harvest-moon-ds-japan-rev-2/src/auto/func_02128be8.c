/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02128b38();                /* extern */

void func_02128be8(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02128b38(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xA);
}
