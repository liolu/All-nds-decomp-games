/* compiler: 1.2/b56 */
#include "m2c.h"

u32 func_0205dbf4();                                /* extern */
u32 func_0205dd60();                    /* extern */

s32 func_020692e4(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (arg1 == 8) {
        if (func_0205dbf4() < 0x1EU) {
            var_r4 = 1;
        }
    } else if ((func_0205dbf4() < 0x1EU) && (func_0205dd60(arg0, arg1) > 0x1EU)) {
        var_r4 = 1;
    }
    return var_r4;
}
