/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206c2a0();                                /* extern */
void *func_0206c2fc();                              /* extern */
s32 func_020d18f8();                             /* extern */

s32 func_020d194c(s32 arg0) {
    s32 var_r5;
    void *temp_r4;

    var_r5 = 0;
    if ((arg0 != 0) && (func_0206c2a0() > 0)) {
        temp_r4 = func_0206c2fc();
        if ((s32) M2C_FIELD(temp_r4, u8 *, 4) <= func_020d18f8(arg0)) {
            var_r5 = 1;
        }
    }
    return var_r5;
}
