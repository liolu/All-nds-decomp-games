/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02083ca4();                              /* extern */

s32 func_02089c3c(void) {
    void *temp_r0;

    temp_r0                         = func_02083ca4();
    M2C_FIELD(temp_r0, s32 *, 0xE4) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xE4) | 0x20);
    return 1;
}
