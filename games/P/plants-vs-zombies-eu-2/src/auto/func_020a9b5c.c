/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020a9b5c(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 var_r0;

    if (arg1 <= 3) {
        *arg2  = (arg1 * 0x78) + 0x118;
        var_r0 = 0x54;
    } else {
        *arg2  = ((arg1 - 4) * 0x78) + 0xDC;
        var_r0 = 0xF6;
    }
    *arg3 = var_r0;
}
