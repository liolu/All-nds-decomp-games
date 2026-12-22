/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204029c();                     /* extern */
s32 func_02040dbc();                                /* extern */
M2C_UNK func_0204584c();       /* extern */

s32 func_02045778(void) {
    s32 temp_r0;
    u8 var_r8;

    var_r8 = 0;
    do {
        temp_r0 = func_0204029c(0, var_r8);
        if ((temp_r0 != 0) && (func_02040dbc() != 0)) {
            func_0204584c(temp_r0, 5, 0xF);
        }
        var_r8 += 1;
    } while ((u32) var_r8 < 7U);
    return 1;
}
