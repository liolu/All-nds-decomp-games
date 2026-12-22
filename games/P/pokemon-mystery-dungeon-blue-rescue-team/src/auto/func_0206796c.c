/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0200d690();                         /* extern */
s32 func_0202a080();                                /* extern */

s32 func_0206796c(void) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_0200d690(1) != 0) || (func_0200d690(7) != 0)) {
        var_r4 = 1;
    } else if (func_0202a080() == 2) {
        var_r4 = 1;
    }
    return var_r4;
}
