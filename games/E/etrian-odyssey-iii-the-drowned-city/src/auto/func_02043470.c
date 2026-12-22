/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02059a60();           /* extern */

s32 func_02043470(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (func_02059a60(arg0, 0x114E, 1) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
