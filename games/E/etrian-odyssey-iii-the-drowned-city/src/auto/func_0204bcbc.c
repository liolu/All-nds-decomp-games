/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02036944();                            /* extern */
s32 func_02036994();                             /* extern */
M2C_UNK func_02036e1c();                            /* extern */

s32 func_0204bcbc(void) {
    s32 var_r4;

    var_r4 = 0;
    func_02036944();
    func_02036e1c();
    if (func_02036994(0x401210) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
