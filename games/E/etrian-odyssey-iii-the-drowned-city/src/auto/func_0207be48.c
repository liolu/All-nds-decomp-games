/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0207d4cc();                              /* extern */

void func_0207be48(void) {
    void *temp_r0;

    temp_r0                         = func_0207d4cc();
    M2C_FIELD(temp_r0, s8 *, 0x1D)  = 0x1F;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
}
