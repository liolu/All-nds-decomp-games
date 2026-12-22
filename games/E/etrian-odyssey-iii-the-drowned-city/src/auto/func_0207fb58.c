/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202df20(); /* extern */

s32 func_0207fb58(void *arg0) {
    s32 var_r5;

    var_r5 = 1;
    if (func_0202df20(0x89, M2C_FIELD(arg0, s32 *, 0x24) + 0xAC, 0x4A, 0x11, 1, 0) != 1) {
        var_r5 = 0;
    }
    return var_r5;
}
