/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209a748();                             /* extern */

s32 func_0209a7bc(s32 arg0) {
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    var_r0 = func_0209a748();
    if (var_r0 != 0) {
        do {
            var_r5 = var_r5 + (var_r0 * 2) + 2;
            var_r4 += (var_r0 + 1) * 2;
            var_r0 = func_0209a748(var_r5);
        } while (var_r0 != 0);
    }
    return var_r4 + 2;
}
