/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02085604();                                /* extern */
M2C_UNK func_020856ec();                            /* extern */
s32 func_02085814();                                /* extern */

void func_020859b8(void) {
    s32 var_r0;

    var_r0 = func_02085814();
    if (var_r0 != 0) {
        var_r0 = func_02085604();
    }
    if (var_r0 == 0) {
        return;
    }
    func_020856ec();
}
