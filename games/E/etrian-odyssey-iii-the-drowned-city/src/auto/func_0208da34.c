/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203ed70();                    /* extern */
s32 func_0208d9a0();                                /* extern */

s32 func_0208da34(s32 arg0, void *arg1, M2C_UNK arg2) {
    if (func_0208d9a0() == 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 4) = func_0203ed70(M2C_FIELD(arg1, s32 *, 4), arg2);
    return 1;
}
