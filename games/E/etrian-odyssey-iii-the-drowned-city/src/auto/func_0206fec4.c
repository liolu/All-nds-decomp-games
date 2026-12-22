/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206f7ac();                              /* extern */

s32 func_0206fec4(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0206f7ac() != NULL) {
        var_r4 = M2C_FIELD(func_0206f7ac(), s32 *, 0x248);
    }
    return var_r4;
}
