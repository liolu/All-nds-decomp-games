/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020718e8(void **arg0) {
    s32 var_r0;

    if (arg0 != NULL) {
        if (M2C_FIELD(*arg0, u16 *, 0x5C) == 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
