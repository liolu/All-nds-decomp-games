/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020503ec(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0 - 0x58;
    if (var_r0 < 0) {
        return 0;
    }
    if (var_r0 > 0x30) {
        var_r0 = 0x30;
    }
    return var_r0;
}
