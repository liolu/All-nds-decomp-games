/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02063f44();                              /* extern */

s32 func_020a5e38(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02063f44() != NULL) {
        var_r4 = M2C_FIELD(func_02063f44(), s32 *, 0xB8);
    }
    return var_r4;
}
