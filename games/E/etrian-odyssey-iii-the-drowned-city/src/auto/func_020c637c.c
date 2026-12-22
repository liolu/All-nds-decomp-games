/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208cbb0(); /* extern */
s32 func_0208ceec();                    /* extern */

s32 func_020c637c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp0;

    if (func_0208cbb0(arg0, arg1, arg2, &sp0) == 0) {
        return 0;
    }
    return func_0208ceec(arg0, sp0);
}
