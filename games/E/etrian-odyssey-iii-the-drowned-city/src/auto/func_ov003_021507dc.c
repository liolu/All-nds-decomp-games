/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0214fab0();                        /* extern */

void func_ov003_021507dc(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0214fab0();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r0, s32 *, 4)    = 3;
    }
}
