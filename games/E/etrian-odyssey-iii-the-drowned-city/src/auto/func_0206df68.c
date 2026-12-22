/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206dea4();                                /* extern */

s32 func_0206df68(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0206dea4();
    if ((temp_r0 >= 0xB) && (temp_r0 <= 0x12)) {
        var_r4 = 1;
    }
    return var_r4;
}
