/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204bc2c();                              /* extern */

s32 func_0204c894(void) {
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_0204bc2c();
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u16 *, 2) & 1)) {
        var_r4 = 1;
    }
    return var_r4;
}
