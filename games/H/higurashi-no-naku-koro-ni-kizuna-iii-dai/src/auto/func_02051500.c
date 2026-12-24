#include "m2c.h"

s32 func_0204e848();                      /* extern */

s32 func_02051500(void *arg0, s32 *arg1) {
    s32 sp0;

    *arg1 = 0;
    if (func_0204e848(M2C_FIELD(arg0, s32 *, 4), &sp0) != 0) {
        sp0 = -1;
    }
    return sp0;
}
