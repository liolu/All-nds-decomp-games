/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020619b4();                      /* extern */

s32 func_0204c378(void *arg0) {
    u8 var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x350) != 0) {
        var_r5 = 0;
    loop_2:
        if (func_020619b4(arg0 + 0x7B4, var_r5) != 4) {
            var_r5 += 1;
            if ((u32) var_r5 < 0x26U) {
                goto loop_2;
            }
        }
        if (var_r5 == 0x26) {
            M2C_FIELD(arg0, u8 *, 0x350) = 0U;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x350) != 0) {
        return 1;
    }
    return 0;
}
