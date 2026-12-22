/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020515f4();                                /* extern */
s32 func_02051714();                                /* extern */

s32 func_0205173c(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020515f4() != 0) {
        var_r4 = func_02051714();
    }
    return var_r4;
}
