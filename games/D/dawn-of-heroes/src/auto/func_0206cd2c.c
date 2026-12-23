/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206cb94();                      /* extern */

void func_0206cd2c(s32 *arg0, M2C_UNK (*arg1)(s32, s32), s32 arg2) {
    s32 var_r4;

    var_r4 = *arg0 - 1;
    if (var_r4 >= 0) {
        do {
            arg1(func_0206cb94(arg0, var_r4), arg2);
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
}
