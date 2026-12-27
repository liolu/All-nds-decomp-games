#include "m2c.h"

s32 func_0209b694(M2C_UNK);                         /* extern */
s32 func_0209b748(M2C_UNK);                         /* extern */
s32 func_0209b84c();                                /* extern */

s32 func_0209b900(M2C_UNK arg0) {
    s32 var_r0;

    if (func_0209b84c() != 0) {
        if (func_0209b694(arg0) != 0) {
            return 1;
        }
        if (func_0209b748(arg0) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
