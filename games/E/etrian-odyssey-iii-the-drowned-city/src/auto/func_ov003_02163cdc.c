/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_02163524();                        /* extern */

s32 func_ov003_02163cdc(void) {
    void *temp_r0;

    temp_r0 = func_ov003_02163524();
    if (temp_r0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0xC), s32 *, 0x2C) == 1) {
        return 1;
    }
    return 0;
}
