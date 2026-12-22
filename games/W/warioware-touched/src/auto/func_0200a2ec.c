/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200a320();                /* extern */

void func_0200a2ec(M2C_UNK arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_0200a320(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x100U);
}
