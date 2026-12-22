/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020cb37c();                              /* extern */

void func_020cbfd8(void) {
    void *temp_r0;

    temp_r0                         = func_020cb37c();
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = -1;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
}
