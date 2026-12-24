/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202843c();               /* extern */

void func_02028420(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0202843c(arg0, var_r4, 0);
        var_r4 += 1;
    } while (var_r4 < 0x50);
}
