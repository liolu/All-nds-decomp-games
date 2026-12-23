/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffaebc();                             /* extern */
s32 func_0202dbec();                   /* extern */

s32 func_020678ac(s32 arg0, void **arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if (temp_r0 != 0) {
        var_r4 = func_0202dbec(temp_r0, 0x11D, 0);
    }
    return var_r4;
}
