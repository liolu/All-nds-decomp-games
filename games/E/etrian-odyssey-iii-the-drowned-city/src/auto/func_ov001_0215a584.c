/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                           /* extern */

void func_ov001_0215a584(void *arg0) {
    void *temp_r0;

    temp_r0                         = func_02036060(M2C_FIELD(arg0, s32 *, 0x60C));
    M2C_FIELD(temp_r0, u16 *, 0x18) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x18) | 1);
}
