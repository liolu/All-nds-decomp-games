/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204029c();                          /* extern */
s32 func_0204a7a0();                    /* extern */
M2C_UNK func_0204a7b4();                /* extern */
M2C_UNK func_0204a7c4();                /* extern */

s32 func_0205f324(void *arg0) {
    s32 temp_r0;
    s32 var_r6;

    var_r6  = 1;
    temp_r0 = func_0204029c(M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 1));
    if (temp_r0 == 0) {
        var_r6 = 0;
    } else {
        if (func_0204a7a0(temp_r0, 0x40) != 0) {
            func_0204a7b4(temp_r0, 0x20);
        }
        if (func_0204a7a0(temp_r0, 0x20) != 0) {
            func_0204a7c4(temp_r0, 0x20);
            var_r6 = 0;
        }
    }
    return var_r6;
}
