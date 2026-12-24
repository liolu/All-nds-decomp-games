#include "m2c.h"

s32 func_0208fc90();                                /* extern */

void func_0208fb4c(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (func_0208fc90() != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r0 | 0x10000000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r0 & ~0x10000000);
}
