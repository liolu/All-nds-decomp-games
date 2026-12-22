/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201c680();                              /* extern */

void func_020cca4c(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                          = func_0201c680();
    M2C_FIELD(temp_r0, s32 *, 0x104) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x104) | (1 << arg1));
}
