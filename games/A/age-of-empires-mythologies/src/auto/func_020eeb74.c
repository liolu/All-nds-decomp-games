/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                                /* extern */
M2C_UNK func_020eea6c();                    /* extern */

void func_020eeb74(s32 arg0) {
    s32 var_r4;

    var_r4 = func_020ee98c() - 1;
    if (var_r4 >= 0) {
        do {
            func_020eea6c(arg0, var_r4);
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
}
