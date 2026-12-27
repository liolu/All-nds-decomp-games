/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02285240(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0 ^ 0xFFFF;
    if (var_r0 == 0) {
        var_r0 = 0xFFFF;
    }
    return var_r0;
}
