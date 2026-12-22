/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b07b0();     /* extern */
s32 func_020b09b4();     /* extern */

u8 func_020b095c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK sp0;
    u8 var_r0;

    if (func_020b09b4(arg0, arg1, &sp0) == 0) {
        return 0U;
    }
    if (func_020b07b0(arg0, &sp0, arg2) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
