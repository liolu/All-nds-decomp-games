/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffabc0();                                /* extern */
s32 func_01ffaebc();                             /* extern */

s32 func_0206c4b0(void *arg0, void **arg1) {
    s32 temp_r0;

    temp_r0                      = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = func_01ffabc0();
        return 1;
    }
    return 0;
}
