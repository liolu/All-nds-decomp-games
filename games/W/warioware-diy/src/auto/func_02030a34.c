/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202de40();                             /* extern */
s32 func_02030964();                                /* extern */

s32 func_02030a34(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if (func_02030964() == 0) {
        return 0;
    }
    if ((arg2 >= 0) && (arg2 < 6)) {
        if (func_0202de40((arg2 * 0x78) + ((arg1 * 0x2D0) + (arg0 + 0xBB89))) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
