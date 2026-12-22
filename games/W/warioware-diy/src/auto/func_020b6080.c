#include "m2c.h"

s32 func_020ab570();                        /* extern */

s32 func_020b6080(void *arg0, void *arg1) {
    if ((arg0 == arg1) || (func_020ab570(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4)) == 0)) {
        return 1;
    }
    return 0;
}
