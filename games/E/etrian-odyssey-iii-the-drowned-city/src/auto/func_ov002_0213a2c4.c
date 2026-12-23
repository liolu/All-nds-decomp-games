/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov002_0213a1d4();                        /* extern */

void func_ov002_0213a2c4(void) {
    void *temp_r0;

    temp_r0                      = func_ov002_0213a1d4();
    M2C_FIELD(temp_r0, s32 *, 0) = 3;
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
}
