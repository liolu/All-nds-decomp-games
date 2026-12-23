/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_02158858();                        /* extern */

void func_ov003_02159350(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_ov003_02158858();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x50) = arg0;
    }
}
