/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206f7ac();                              /* extern */

s32 func_020705d0(s32 arg0) {
    s32 var_r1;
    void *temp_r0;

    if (func_0206f7ac() == NULL) {
        return 0;
    }
    temp_r0 = func_0206f7ac();
    var_r1  = 1;
    if (arg0 != 1) {
        var_r1 = 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0x294) = var_r1;
    return 1;
}
