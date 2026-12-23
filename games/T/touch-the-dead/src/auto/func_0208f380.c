/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208eb30();                    /* extern */
s32 func_0208eb7c();                        /* extern */
s32 func_0208ec64();                                /* extern */

s32 func_0208f380(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0208ec64();
    if (var_r0 == 0) {
        func_0208eb30(1, arg0);
        var_r0 = func_0208eb7c(1, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
