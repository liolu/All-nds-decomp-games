/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_01ffaebc();                           /* extern */
s32 func_0202dbec();                /* extern */

s32 func_0205e430(void *arg0, void **arg1) {
    void *temp_r0;

    temp_r0 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x24) == 2) && (func_0202dbec(temp_r0, 0x13D7CD, 0) != 0)) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (4 | M2C_FIELD(arg0, s32 *, 8));
        return 1;
    }
    return 0;
}
