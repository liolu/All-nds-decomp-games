/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135d58();                    /* extern */
M2C_UNK func_0213cc04();                    /* extern */
s32 func_0213cc50();         /* extern */
s32 func_0213cd38();                                /* extern */

s32 func_0213e6a8(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    var_r0 = func_0213cd38();
    if (var_r0 == 0) {
        if (arg1 > 3U) {
            return 6;
        }
        if (arg1 != 0) {
            if (arg3 == 0) {
                return 6;
            }
            func_02135d58(arg3, 0x50);
            goto block_7;
        }
    block_7:
        func_0213cc04(0x27, arg0);
        var_r0 = func_0213cc50(0x27, 3, arg1, arg3, arg2);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
