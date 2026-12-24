#include "m2c.h"

s32 func_0208a1b0();                                /* extern */

void func_020aa83c(void *arg0) {
    if (func_0208a1b0() == 1) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x1B6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) + 1);
}
