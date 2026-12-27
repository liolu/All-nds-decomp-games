/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02153c70();                                /* extern */
s32 func_02153df0();                                /* extern */

s32 func_02153e18(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02153c70() != 0) {
        var_r4 = func_02153df0();
    }
    return var_r4;
}
