/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_01ffaebc();                           /* extern */
s32 func_0202dbec();                /* extern */

s32 func_0205c060(s32 arg0, void **arg1) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if ((temp_r0 != NULL) && ((temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x24), (temp_r1 == 0xE)) || (temp_r1 == 0x14))) {
        return func_0202dbec(temp_r0, 0xDA, 0);
    }
    return 0;
}
