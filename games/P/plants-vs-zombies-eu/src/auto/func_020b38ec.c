/* compiler: dsi/1.1 */
#include "m2c.h"

u32 func_0201d834();                /* extern */

u32 func_020b38ec(s32 arg0, M2C_UNK arg1, u32 arg2) {
    u32 var_r0;

    var_r0 = func_0201d834(arg1, 0x2C);
    if (var_r0 == 0) {
        var_r0 = func_0201d834(arg1, 9);
    }
    if (var_r0 == 0) {
        return var_r0;
    }
    if (var_r0 > arg2) {
        var_r0 = 0;
    }
    return var_r0;
}
