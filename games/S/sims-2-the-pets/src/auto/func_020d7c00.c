/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d7c30();                /* extern */

void func_020d7c00(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020d7c30(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x20);
}
