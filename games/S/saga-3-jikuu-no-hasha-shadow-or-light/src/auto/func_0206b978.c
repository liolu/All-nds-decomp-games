/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffaebc();                             /* extern */
s32 func_0202dbec();                 /* extern */

s32 func_0206b978(void *arg0, void **arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0                      = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    if (temp_r0 != 0) {
        sp0 = -1;
        if (func_0202dbec(temp_r0, 0x2F4DF6, &sp0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x40) = sp0;
            return 1;
        }
    }
    return 0;
}
