/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_02109d48();                        /* extern */

void func_ov001_02106a0c(void) {
    void *temp_r0;

    temp_r0                         = func_ov001_02109d48();
    M2C_FIELD(temp_r0, s32 *, 0x28) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x28) & 0x7FFFFF) | 0x2D000000);
}
