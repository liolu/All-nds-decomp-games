/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_02158858();                        /* extern */

void func_ov003_02158f54(void) {
    void *temp_r0;

    temp_r0 = func_ov003_02158858();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
    }
}
