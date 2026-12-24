/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209acc4(M2C_UNK, M2C_UNK, s32, s32 *);    /* extern */

s32 func_0209ac64(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp0;
    s32 var_r0;
    s32 var_r5;

    var_r5 = 0;
    var_r0 = func_0209acc4(arg0, arg1, arg2 * 8, &sp0);
    if (var_r0 != 0) {
        do {
            var_r5 += (var_r0 + 1) * 2;
            var_r0 = func_0209acc4(arg0, arg1, sp0, &sp0);
        } while (var_r0 != 0);
    }
    return var_r5 + 2;
}
