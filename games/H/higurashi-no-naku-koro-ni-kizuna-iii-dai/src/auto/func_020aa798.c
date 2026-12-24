#include "m2c.h"

s32 func_0208a1b0();                                /* extern */

void func_020aa798(void *arg0) {
    if (func_0208a1b0() != 0) {
        return;
    }
    M2C_FIELD((void *) 0x0400006C, s16 *, 0)      = 0;
    M2C_FIELD((void *) 0x0400006C, s16 *, 0x1000) = 0;
    M2C_FIELD(arg0, u16 *, 0x1B6)                 = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) + 1);
}
