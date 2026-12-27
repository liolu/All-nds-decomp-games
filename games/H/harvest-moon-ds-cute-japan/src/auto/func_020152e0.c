/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014ea4();                /* extern */
M2C_UNK func_02015048();                /* extern */

void func_020152e0(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02015048(arg0, var_r4);
        func_02014ea4(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x12);
}
