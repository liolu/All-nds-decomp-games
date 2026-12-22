/* compiler: 1.2/b56 */
#include "m2c.h"

u32 func_0205dd60();                        /* extern */

s32 func_020691d0(void *arg0, s32 arg1, s32 arg2, u16 *arg3) {
    s32 var_r0;
    u16 temp_r1;

    var_r0 = 1;
    if (M2C_FIELD(arg0, u8 *, 8) == 1) {
        return 0;
    }
    if (arg2 >= 8) {
        return 1;
    }
    if (arg1 != 0) {
        if (func_0205dd60(arg1, arg2) < 0x64U) {
            var_r0 = 0;
        } else {
            var_r0 = 1;
        }
    }
    if (var_r0 == 1) {
        if (arg3 != NULL) {
            temp_r1 = *arg3;
            *arg3   = temp_r1 - 1;
            if (temp_r1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 1;
}
