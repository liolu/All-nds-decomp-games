/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c19cc();                         /* extern */
s32 func_020c19dc();                                /* extern */
s32 func_02146dec();                             /* extern */

s32 func_020c18e8(s32 arg0) {
    s32 var_r4;

    if (func_020c19dc() == 0) {
        if (func_02146dec(arg0 + 4) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020c19cc(arg0);
        return var_r4;
    }
    return 0;
}
