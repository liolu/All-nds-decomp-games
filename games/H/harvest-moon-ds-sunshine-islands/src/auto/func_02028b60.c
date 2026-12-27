#include "m2c.h"

s32 func_02028ab8();                                /* extern */
M2C_UNK func_02028ad8();                         /* extern */
s32 func_020aef44();                             /* extern */

s32 func_02028b60(s32 arg0) {
    s32 var_r4;

    if (func_02028ab8() == 0) {
        if (func_020aef44(arg0 + 4) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_02028ad8(arg0);
        return var_r4;
    }
    return 0;
}
