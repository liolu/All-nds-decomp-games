/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02034338(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0x17C) {
        var_r1 = arg1 - 0x15C;
    } else {
        var_r1 = 0x15;
    }
    return M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0xFAE0);
}
