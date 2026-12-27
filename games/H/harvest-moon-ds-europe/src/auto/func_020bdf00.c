#include "m2c.h"

s32 func_020bde58();                                /* extern */
M2C_UNK func_020bde78(s32);                         /* extern */
s32 func_0213cf04(s32);                             /* extern */

s32 func_020bdf00(s32 arg0) {
    s32 var_r4;

    if (func_020bde58() == 0) {
        if (func_0213cf04(arg0 + 4) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020bde78(arg0);
        return var_r4;
    }
    return 0;
}
