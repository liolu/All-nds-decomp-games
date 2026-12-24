/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();                                /* extern */
M2C_UNK func_02110c70();                    /* extern */

void func_02110d78(s32 arg0) {
    s32 var_r4;

    var_r4 = func_02110b90() - 1;
    if (var_r4 >= 0) {
        do {
            func_02110c70(arg0, var_r4);
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
}
