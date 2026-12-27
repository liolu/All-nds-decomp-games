/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov000_02086b28();        /* extern */

void func_ov000_02087458(void) {
    void *temp_r0;

    temp_r0                        = func_ov000_02086b28(0x10, 4);
    M2C_FIELD(temp_r0, s32 *, 0)   = 0;
    M2C_FIELD(temp_r0, void **, 4) = (void *) (temp_r0 + 8);
    M2C_FIELD(temp_r0, void **, 8) = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
}
