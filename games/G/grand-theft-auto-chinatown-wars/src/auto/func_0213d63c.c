/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213cc04();                    /* extern */
s32 func_0213cc50();                        /* extern */
s32 func_0213cd38();                                /* extern */

s32 func_0213d63c(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0213cd38();
    if (var_r0 == 0) {
        func_0213cc04(1, arg0);
        var_r0 = func_0213cc50(1, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
