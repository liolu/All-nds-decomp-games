/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0207c564();                              /* extern */

void func_0207bdc4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0207c564();
    if ((M2C_FIELD(arg0, s32 *, 0x5C) == 1) && (M2C_FIELD(arg0, s32 *, 0x50) == 1)) {
        M2C_FIELD(temp_r0, s32 *, 0x10) = arg1;
        M2C_FIELD(temp_r0, s32 *, 0x14) = arg2;
        M2C_FIELD(arg0, s32 *, 0x50)    = 2;
    }
}
