/* compiler: 1.2/b56 */
#include "m2c.h"

u8 func_0209c53c(s32 arg0, s32 arg1) {
    u8 var_r0;

    if (arg1 == 0) {
        return 0U;
    }
    if (arg0 < (s32) ((arg1 - 1) & 0xFC)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
