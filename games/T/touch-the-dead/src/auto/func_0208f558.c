/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208eb30();                    /* extern */
s32 func_0208eb7c();                        /* extern */
s32 func_0208ec94();                        /* extern */

s32 func_0208f558(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0208ec94(1, 5);
    if (var_r0 == 0) {
        func_0208eb30(0xB, arg0);
        var_r0 = func_0208eb7c(0xB, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
