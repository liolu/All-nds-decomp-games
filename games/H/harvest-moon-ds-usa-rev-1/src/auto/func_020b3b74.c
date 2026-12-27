#include "m2c.h"

s32 func_020b3648(M2C_UNK);                         /* extern */
s32 func_020b36fc(M2C_UNK);                         /* extern */
s32 func_020b3800();                                /* extern */

s32 func_020b3b74(M2C_UNK arg0) {
    s32 var_r0;

    if (func_020b3800() != 0) {
        if (func_020b3648(arg0) != 0) {
            return 1;
        }
        if (func_020b36fc(arg0) == 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
