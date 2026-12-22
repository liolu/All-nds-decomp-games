/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bd44();                                /* extern */

s32 func_0207fccc(u32 arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;

    temp_r0 = func_0201bd44() + 0x104;
    var_r1  = 1;
    if (arg0 >= 0x10U) {
        var_r1 = 0;
    }
    var_r0 = temp_r0 + 0x400;
    if (var_r1 != 0) {
        var_r0 += arg0 * 2;
    }
    return var_r0;
}
