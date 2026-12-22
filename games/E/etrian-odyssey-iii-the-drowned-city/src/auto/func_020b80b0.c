/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b4cf0();                                /* extern */
void *func_020b54a4();                              /* extern */

void func_020b80b0(void) {
    void *temp_r0;

    if (func_020b4cf0() == 0) {
        return;
    }
    temp_r0                      = func_020b54a4();
    M2C_FIELD(temp_r0, s32 *, 0) = -0x80;
    M2C_FIELD(temp_r0, s32 *, 4) = 0x28;
}
