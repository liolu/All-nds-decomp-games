#include "m2c.h"

s16 func_0207c8ec();                         /* extern */

void func_020a9188(void *arg0) {
    M2C_FIELD(arg0, s16 *, 6) = func_0207c8ec(0x10000);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 4);
}
