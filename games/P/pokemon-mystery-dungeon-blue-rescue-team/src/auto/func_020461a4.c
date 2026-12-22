/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020022dc();                             /* extern */

u8 func_020461a4(void *arg0, s32 arg1) {
    u8 var_r0;

    if (arg1 == func_020022dc(M2C_FIELD(arg0, s16 *, 6))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
