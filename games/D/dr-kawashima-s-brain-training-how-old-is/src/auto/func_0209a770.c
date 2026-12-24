/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209a748(u16 *);                           /* extern */

s32 func_0209a770(u16 *arg0) {
    s32 var_r4;
    u16 *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    if (*var_r5 != 0) {
        do {
            var_r5 = &var_r5[func_0209a748(var_r5) + 1];
            var_r4 += 1;
        } while (*var_r5 != 0);
    }
    return var_r4;
}
