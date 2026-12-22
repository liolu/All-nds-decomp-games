/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020342cc();                             /* extern */
M2C_UNK func_02092250();                            /* extern */

void func_02092224(void *arg0, u32 arg1) {
    u32 var_r4;

    var_r4 = arg1;
    func_02092250();
    if (var_r4 < 0x20U) {
        var_r4 = 0x20;
    }
    M2C_FIELD(arg0, s32 *, 8)    = func_020342cc(var_r4);
    M2C_FIELD(arg0, u32 *, 0x10) = var_r4;
}
