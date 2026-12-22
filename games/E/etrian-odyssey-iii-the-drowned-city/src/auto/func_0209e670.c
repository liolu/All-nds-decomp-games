/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020925bc();                              /* extern */

void func_0209e670(void) {
    void *temp_r0;

    temp_r0                         = func_020925bc();
    M2C_FIELD(temp_r0, s32 *, 0xF4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xFC) = 0;
}
