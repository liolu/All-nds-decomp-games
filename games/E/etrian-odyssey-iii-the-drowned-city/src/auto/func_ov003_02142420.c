/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0213dd68();                        /* extern */

s32 func_ov003_02142420(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0213dd68();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x23E) != 0xFF) {
        return 1;
    }
    return 0;
}
