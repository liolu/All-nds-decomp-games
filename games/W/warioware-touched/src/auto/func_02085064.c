/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02084f1c();                                /* extern */
s32 func_0208503c();                                /* extern */

s32 func_02085064(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02084f1c() != 0) {
        var_r4 = func_0208503c();
    }
    return var_r4;
}
