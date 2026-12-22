/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                    /* extern */
s32 func_02073c4c();                                /* extern */

s32 func_02073c1c(void) {
    s32 var_r0;

    var_r0 = func_02003030(func_02073c4c() - 1, 9);
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return var_r0 + 1;
}
