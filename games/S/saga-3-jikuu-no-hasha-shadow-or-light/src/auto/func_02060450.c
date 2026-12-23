/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_01ffaebc();                           /* extern */
s32 func_0202dbec();                /* extern */

s32 func_02060450(s32 arg0, void **arg1) {
    void *temp_r0;

    temp_r0 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x24) == 0xE) && (M2C_FIELD(temp_r0, s32 *, 0x28) == 0) &&
        (func_0202dbec(temp_r0, 0x27AD, 0) != 0)) {
        return 1;
    }
    return 0;
}
