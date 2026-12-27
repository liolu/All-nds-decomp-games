/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202a014();                /* extern */

void func_0207fe90(s32 arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0202a014(arg1, M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x10));
        var_r4 += 1;
    } while (var_r4 < 3);
}
