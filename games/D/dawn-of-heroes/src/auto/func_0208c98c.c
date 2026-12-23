/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ae18();                    /* extern */
s32 func_0208ae64();                   /* extern */
s32 func_0208af4c();                                /* extern */

s32 func_0208c98c(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0208af4c();
    if (var_r0 == 0) {
        if ((arg1 != 0) && (arg1 != 1)) {
            return 6;
        }
        func_0208ae18(0x19, arg0);
        var_r0 = func_0208ae64(0x19, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
