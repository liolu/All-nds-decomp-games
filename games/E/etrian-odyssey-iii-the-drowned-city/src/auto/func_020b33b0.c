/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a1b88();                  /* extern */
s32 func_020a1ebc();                             /* extern */

s32 func_020b33b0(s32 *arg0, s32 *arg1) {
    void *temp_r4;

    if ((func_020a1ebc(*arg1) == 1) && (func_020a1ebc(*arg0) == 0)) {
        return 1;
    }
    if (((func_020a1ebc(*arg1) == 1) && (func_020a1ebc(*arg0) == 1)) ||
        ((func_020a1ebc(*arg1) == 0) && (func_020a1ebc(*arg0) == 0))) {
        temp_r4 = func_020a1b88(0, *arg0);
        if ((s32) M2C_FIELD(temp_r4, s16 *, 0xE) > (s32) M2C_FIELD(func_020a1b88(0, *arg1), s16 *, 0xE)) {
            return 1;
        }
    }
    return -1;
}
