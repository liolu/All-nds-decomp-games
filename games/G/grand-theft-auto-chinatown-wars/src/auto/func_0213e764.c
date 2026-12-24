/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213cc04();                    /* extern */
s32 func_0213cc50();                   /* extern */
s32 func_0213cd38();                                /* extern */

s32 func_0213e764(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0213cd38();
    if (var_r0 == 0) {
        if ((arg1 != 0) && (arg1 != 1)) {
            return 6;
        }
        func_0213cc04(0x19, arg0);
        var_r0 = func_0213cc50(0x19, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
