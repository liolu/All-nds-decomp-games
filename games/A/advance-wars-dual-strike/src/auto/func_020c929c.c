/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c929c(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0;
    if (arg1 == 0) {
        return var_r0;
    }
    if (var_r0 != 0xC) {
        if (var_r0 == 0x18) {
            var_r0 = 0x1B;
        }
        return var_r0;
    }
    return 0x1C;
}
