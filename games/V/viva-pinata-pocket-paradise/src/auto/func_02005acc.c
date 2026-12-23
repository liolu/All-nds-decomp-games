/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005a2c();                        /* extern */

s32 func_02005acc(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        if (func_02005a2c(var_r5 + 2, arg0) != 0) {
            var_r4 += 1;
        }
        var_r5 += 1;
    } while (var_r5 < 0x29);
    if (var_r4 >= arg1) {
        return 1;
    }
    return 0;
}
