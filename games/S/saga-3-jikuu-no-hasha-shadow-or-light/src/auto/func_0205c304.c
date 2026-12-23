/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void *func_01ffaebc();                           /* extern */
s32 func_0202dbec();              /* extern */

s32 func_0205c304(void *arg0, void **arg1) {
    s32 sp0;
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x24) == 0x14) && (func_0202dbec(temp_r0, 0x111, &sp0) != 0)) {
        if (sp0 & 0x80000000) {
            var_r0 = 0x80000000 | (sp0 >> 0xA);
        } else {
            var_r0 = sp0 >> 0xA;
        }
        M2C_FIELD(arg0, s32 *, 0x40) = var_r0;
        return 1;
    }
    return 0;
}
