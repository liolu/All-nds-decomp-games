/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201bd8c();                                /* extern */

u8 func_02029ae0(s32 arg0) {
    s32 temp_r0;
    u8 var_r0;
    u8 var_r0_2;

    temp_r0 = func_0201bd8c();
    if (arg0 == 0x3E7) {
        if (temp_r0 != 0x3E7) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        return var_r0_2;
    }
    if (temp_r0 == arg0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
