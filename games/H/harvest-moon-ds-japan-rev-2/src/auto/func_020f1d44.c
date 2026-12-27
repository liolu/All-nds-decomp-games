/* compiler: 1.2/base */
#include "m2c.h"

void *func_020f2448();                              /* extern */

void func_020f1d44(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                      = func_020f2448();
    M2C_FIELD(temp_r0, u16 *, 6) = (u16) (M2C_FIELD(temp_r0, u16 *, 6) & ~arg1);
}
