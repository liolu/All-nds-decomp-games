/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206cb90();                                /* extern */
M2C_UNK func_0206cc70();                    /* extern */

void func_0206cd78(s32 arg0) {
    s32 var_r4;

    var_r4 = func_0206cb90() - 1;
    if (var_r4 >= 0) {
        do {
            func_0206cc70(arg0, var_r4);
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
}
