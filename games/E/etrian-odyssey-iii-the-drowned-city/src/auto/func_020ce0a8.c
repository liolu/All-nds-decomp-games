/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02079b6c(); /* extern */
M2C_UNK func_02079cfc(); /* extern */

s32 func_020ce0a8(void *arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 0;
    func_02079b6c(arg0 + 8, 5, 0, 0x1F, arg1);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02079cfc(arg0, -0x80, 0, 5, arg1, 1);
        M2C_FIELD(arg0, u8 *, 9) = (u8) M2C_FIELD(arg0, u8 *, 8);
    }
    if (M2C_FIELD(arg0, u8 *, 8) == 0x1F) {
        var_r5 = 1;
    }
    return var_r5;
}
