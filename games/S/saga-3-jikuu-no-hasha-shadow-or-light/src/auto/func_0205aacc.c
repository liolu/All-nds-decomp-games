/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_01ffaebc();                              /* extern */
void *func_020aa4c8();                   /* extern */

void *func_0205aacc(s32 arg0, s32 arg1) {
    void *temp_r0;
    void *var_r0;

    temp_r0 = func_01ffaebc();
    if ((temp_r0 == NULL) || (M2C_FIELD(temp_r0, s32 *, 0x24) != 2) ||
        (var_r0 = func_020aa4c8(temp_r0, arg1), (var_r0 == NULL)) || (M2C_FIELD(var_r0, s32 *, 0x24) != 0x19)) {
        var_r0 = NULL;
    }
    return var_r0;
}
