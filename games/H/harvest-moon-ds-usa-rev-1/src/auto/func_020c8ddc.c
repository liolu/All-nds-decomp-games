#include "m2c.h"

s32 func_020c8d34();                                /* extern */
M2C_UNK func_020c8d54(s32);                         /* extern */
s32 func_021474d4(s32);                             /* extern */

s32 func_020c8ddc(s32 arg0) {
    s32 var_r4;

    if (func_020c8d34() == 0) {
        if (func_021474d4(arg0 + 4) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020c8d54(arg0);
        return var_r4;
    }
    return 0;
}
