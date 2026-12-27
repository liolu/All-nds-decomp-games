#include "m2c.h"

s32 func_020374f8();                         /* extern */

s32 func_ov005_02157244(void *arg0) {
    s32 var_r0;

    if ((func_020374f8(1) == 0) && (func_020374f8(0) == 0)) {
        if ((u32) M2C_FIELD(arg0, u8 *, 0x18) <= 5U) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
