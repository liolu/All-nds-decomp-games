/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_01ffaebc();                           /* extern */
s32 func_0202dbec();                /* extern */

s32 func_0206beb0(void *arg0, void **arg1) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if ((temp_r0 != NULL) && ((temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x24), (temp_r1 == 0xE)) || (temp_r1 == 0x14))) {
        M2C_FIELD(arg0, s32 *, 8) =
            (s32) (((u32) (func_0202dbec(temp_r0, 0xDC, 0) << 0x1F) >> 0x1D) | (M2C_FIELD(arg0, s32 *, 8) & ~4));
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~4);
    return 1;
}
