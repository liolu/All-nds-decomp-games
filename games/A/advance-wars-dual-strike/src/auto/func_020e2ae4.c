/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                    /* extern */
s32 func_020c929c();                    /* extern */
s32 func_020e2b44();           /* extern */

s32 func_020e2ae4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020e2b44(arg1, func_020c929c(arg2, arg4), arg3);
    if (temp_r0 > 0) {
        var_r0 = func_02003030(temp_r0 * arg0, 0x64);
        if (var_r0 == 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}
