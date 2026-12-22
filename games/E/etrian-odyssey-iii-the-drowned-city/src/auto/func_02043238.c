/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02051e20();           /* extern */

s32 func_02043238(s32 arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (func_02051e20(arg0 + 0x624, 0xE, 1) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
