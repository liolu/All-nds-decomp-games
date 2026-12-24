/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213cc04();                    /* extern */
s32 func_0213cc50();                        /* extern */
s32 func_0213cd68();                        /* extern */

s32 func_0213d914(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0213cd68(1, 5);
    if (var_r0 == 0) {
        func_0213cc04(0xB, arg0);
        var_r0 = func_0213cc50(0xB, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
