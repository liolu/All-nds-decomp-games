/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206692c();               /* extern */

void func_02089cb0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = func_0206692c(0x49F98, arg1, 4);
}
