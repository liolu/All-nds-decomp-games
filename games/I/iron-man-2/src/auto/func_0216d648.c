/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216d53c();                    /* extern */
s32 func_0216d588();                        /* extern */
s32 func_0216d618();                                /* extern */

s32 func_0216d648(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0216d618();
    if (var_r0 == 0) {
        func_0216d53c(1, arg0);
        var_r0 = func_0216d588(1, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
