/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffaebc();                             /* extern */
s32 func_0202dbec();                   /* extern */

s32 func_0205b1bc(void *arg0, void **arg1) {
    s32 temp_r0;

    temp_r0 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = func_0202dbec(temp_r0, 0x272D, 0);
        return 1;
    }
    return 0;
}
