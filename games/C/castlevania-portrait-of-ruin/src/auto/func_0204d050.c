/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02002d9c();                                /* extern */
s32 func_0204d074();                                /* extern */

s32 func_0204d050(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0204d074() >= 0) {
        var_r4 = func_02002d9c();
    }
    return var_r4;
}
