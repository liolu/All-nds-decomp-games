/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020925bc();                              /* extern */

void func_0209e688(void) {
    void *temp_r0;

    temp_r0                         = func_020925bc();
    M2C_FIELD(temp_r0, s32 *, 0xF4) = 1;
    M2C_FIELD(temp_r0, s32 *, 0xFC) = 0x1E;
}
