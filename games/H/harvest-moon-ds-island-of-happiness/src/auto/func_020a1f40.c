#include "m2c.h"

s32 *func_020a0e1c();                       /* extern */

s32 func_020a1f40(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        return -1;
    }
    return *func_020a0e1c(arg1, M2C_FIELD(arg0, s32 *, 4));
}
