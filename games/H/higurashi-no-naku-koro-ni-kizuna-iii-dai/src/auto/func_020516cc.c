#include "m2c.h"

s32 func_0204ea28();             /* extern */

s32 func_020516cc(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 *arg4) {
    s32 sp0;

    if (arg1 == 0) {
        *arg4 = -1;
        return -1;
    }
    *arg4 = func_0204ea28(M2C_FIELD(arg0, s32 *, 4), arg3, &sp0);
    return sp0;
}
