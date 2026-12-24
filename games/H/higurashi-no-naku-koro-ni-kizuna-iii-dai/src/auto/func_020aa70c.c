#include "m2c.h"

s32 func_0207c2d4();                                /* extern */

void func_020aa70c(void *arg0) {
    if (func_0207c2d4() != 3) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x1B6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) + 1);
}
