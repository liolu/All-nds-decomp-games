/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_02150884();                          /* extern */

s32 func_ov003_02150894(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov003_02150884() != 0) {
        var_r4 = func_ov003_02150884() + 0x28;
    }
    return var_r4;
}
