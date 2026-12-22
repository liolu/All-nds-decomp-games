/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                    /* extern */

s32 func_0208f5d0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = arg0 + (func_02003030(arg1 * arg2, 0x64) - (arg1 >> 1));
    if (var_r0 < 1) {
        var_r0 = 1;
    }
    if (var_r0 > 0xFF) {
        var_r0 = 0xFF;
    }
    return var_r0;
}
