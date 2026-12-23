/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0213dd68();                        /* extern */

void func_ov003_02142404(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0213dd68();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x150) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x154) = 0;
    }
}
