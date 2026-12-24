#include "m2c.h"

s32 func_0208a1b0();                                /* extern */

void func_020c13ec(void *arg0) {
    if (func_0208a1b0() != 1) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 8;
    }
}
