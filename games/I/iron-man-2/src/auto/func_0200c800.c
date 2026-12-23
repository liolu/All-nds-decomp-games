/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008abc();                             /* extern */
s32 func_0200c6fc();                                /* extern */

s32 func_0200c800(void *arg0) {
    if (func_0200c6fc() == 0) {
        return 0;
    }
    if ((func_02008abc(M2C_FIELD(arg0, s32 *, 0)) == 6) && (M2C_FIELD(arg0, s32 *, 4) == 2)) {
        return 1;
    }
    return 0;
}
