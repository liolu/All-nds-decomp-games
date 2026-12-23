/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_02163524();                        /* extern */

s32 func_ov003_02163bcc(void) {
    void *temp_r0;

    temp_r0 = func_ov003_02163524();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 4) != 0) {
        return 1;
    }
    return 0;
}
