/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206f43c();                          /* extern */
s32 func_020ad3a8();                    /* extern */

s32 func_020b14c0(void **arg0) {
    s32 var_r4;

    if (func_0206f43c(*arg0) == 0) {
        return 0;
    }
    var_r4 = 1;
    if (func_020ad3a8(M2C_FIELD(*arg0, s32 *, 0x678), 1) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
