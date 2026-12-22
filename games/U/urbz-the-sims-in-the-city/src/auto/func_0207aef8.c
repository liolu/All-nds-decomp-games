/* compiler: 1.2/b56 */
#include "m2c.h"

u8 func_0207aef8(s32 arg0, s32 arg1) {
    u8 var_r0;

    if (M2C_FIELD((arg0 + ((arg1 - 0x1F) * 4)), s8 *, 6) != -0x80) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
