/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                    /* extern */

s32 func_020e8414(s32 arg0) {
    s32 var_r0;

    if (arg0 < 0) {
        return 0;
    }
    var_r0 = func_02003030(arg0, 0x3E8);
    if (var_r0 >= 0x64) {
        var_r0 = 0x64;
    }
    return var_r0;
}
