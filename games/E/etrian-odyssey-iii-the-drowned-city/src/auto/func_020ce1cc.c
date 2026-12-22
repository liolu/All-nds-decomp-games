/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02079b6c(); /* extern */

s32 func_020ce1cc(void *arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 0;
    func_02079b6c(arg0 + 4, 0xA, 0, 0x16, arg1);
    func_02079b6c(arg0 + 5, 0xA, 0, 0x1F, arg1);
    if (M2C_FIELD(arg0, u8 *, 4) == 0x16) {
        var_r5 = 1;
    }
    return var_r5;
}
