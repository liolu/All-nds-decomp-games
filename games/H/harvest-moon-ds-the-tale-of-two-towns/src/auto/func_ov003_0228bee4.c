/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_0228c0dc();                 /* extern */

void func_ov003_0228bee4(void) {
    void *temp_r0;

    temp_r0                         = func_ov003_0228c0dc(0x10);
    M2C_FIELD(temp_r0, u8 *, 0xD0C) = (u8) (M2C_FIELD(temp_r0, u8 *, 0xD0C) & ~0x80);
}
