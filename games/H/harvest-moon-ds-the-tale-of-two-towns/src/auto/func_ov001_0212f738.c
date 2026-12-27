/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212f738(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    if ((arg1 >= arg2) && (arg1 <= arg3)) {
        var_r0 = arg0 * 3;
        if (var_r0 > 0x64) {
            var_r0 = 0x64;
        }
        return var_r0;
    }
    return 0;
}
