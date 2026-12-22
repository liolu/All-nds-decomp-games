/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0201a22c();                         /* extern */
s32 func_0201a2c4();                                /* extern */
s32 func_0201a56c();                                /* extern */

s32 func_0201a51c(void) {
    s32 var_r4;

    var_r4 = func_0201a56c();
    if ((var_r4 != 0) && (func_0201a2c4() == 0)) {
        func_0201a22c(var_r4);
        var_r4 = 0;
    }
    return var_r4;
}
