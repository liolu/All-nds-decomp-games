/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ae18();                    /* extern */
s32 func_0208ae64();                        /* extern */
s32 func_0208af7c();                        /* extern */

s32 func_0208b9b8(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0208af7c(1, 7);
    if (var_r0 == 0) {
        func_0208ae18(9, arg0);
        var_r0 = func_0208ae64(9, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
