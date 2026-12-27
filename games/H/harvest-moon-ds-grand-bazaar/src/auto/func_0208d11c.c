#include "m2c.h"

s32 func_0208c3c0();                                /* extern */

s32 func_0208d11c(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 4)) {
        return 0;
    }
    return M2C_FIELD((func_0208c3c0() + (arg0 * 8)), s32 *, 4);
}
