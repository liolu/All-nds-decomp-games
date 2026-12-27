/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_022657d0();                          /* extern */
M2C_UNK func_ov003_0226594c();          /* extern */

void func_ov003_02265afc(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_ov003_022657d0() - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        func_ov003_0226594c(arg0, var_r4);
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
