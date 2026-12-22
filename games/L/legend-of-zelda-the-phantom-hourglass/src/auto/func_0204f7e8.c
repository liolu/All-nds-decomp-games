#include "m2c.h"

s32 func_0204716c();                        /* extern */

s32 func_0204f7e8(void *arg0, void *arg1) {
    if ((arg0 == arg1) || (func_0204716c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4)) == 0)) {
        return 1;
    }
    return 0;
}
