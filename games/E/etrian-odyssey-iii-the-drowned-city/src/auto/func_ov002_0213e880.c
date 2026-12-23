/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov002_0213e45c();                        /* extern */

void func_ov002_0213e880(void) {
    void *temp_r0;

    temp_r0                         = func_ov002_0213e45c();
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
}
