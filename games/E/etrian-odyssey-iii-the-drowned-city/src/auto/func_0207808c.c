/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_02077ff0();                               /* extern */

s32 func_0207808c(void) {
    s32 *temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_02077ff0();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (*temp_r0 & 4) {
        var_r4 = 1;
    }
    return var_r4;
}
