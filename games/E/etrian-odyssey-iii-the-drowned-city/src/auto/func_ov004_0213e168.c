/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov004_0213de38();                        /* extern */

void func_ov004_0213e168(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_ov004_0213de38();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0xC4) = arg0;
    }
}
