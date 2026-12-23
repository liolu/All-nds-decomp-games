/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206c518();                             /* extern */

s32 func_0206c528(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (func_0206c518() != 0) {
        do {
            var_r4 = func_0206c518(var_r4);
        } while (func_0206c518() != 0);
    }
    return var_r4;
}
