/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ae18();                    /* extern */
s32 func_0208ae64();                        /* extern */
s32 func_0208af7c();                        /* extern */

s32 func_0208bb3c(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0208af7c(1, 5);
    if (var_r0 == 0) {
        func_0208ae18(0xB, arg0);
        var_r0 = func_0208ae64(0xB, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
