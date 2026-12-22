/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02029a3c();                                /* extern */
s32 func_02029cc8();                                /* extern */

s32 func_02029c9c(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 == 1) {
        var_r1 = func_02029a3c() * 0x5C;
    } else {
        var_r1 = func_02029cc8() << 7;
    }
    return var_r1;
}
