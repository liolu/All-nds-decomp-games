/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0207d4cc();                              /* extern */

void func_0207be2c(s32 arg0, s8 arg1) {
    void *temp_r0;

    temp_r0                         = func_0207d4cc();
    M2C_FIELD(temp_r0, s8 *, 0x1D)  = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 1;
}
