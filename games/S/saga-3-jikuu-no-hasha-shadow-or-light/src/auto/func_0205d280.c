/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_01ffaebc();                           /* extern */

s32 func_0205d280(void *arg0, void **arg1) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x24) == 4)) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 8);
        if (M2C_FIELD(temp_r0, s32 *, 0x44) == 0) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r1 & ~4);
        } else {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (4 | temp_r1);
        }
        return 1;
    }
    return 0;
}
