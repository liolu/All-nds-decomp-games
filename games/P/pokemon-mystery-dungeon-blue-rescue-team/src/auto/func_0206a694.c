/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0200588c();                                /* extern */

s32 func_0206a694(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0200588c();
    if (arg1 == 2) {
        var_r0 += 2;
    }
    if (var_r0 > 0xF) {
        var_r0 = 0xF;
    }
    return var_r0;
}
