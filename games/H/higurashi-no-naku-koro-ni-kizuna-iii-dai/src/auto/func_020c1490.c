#include "m2c.h"

s32 func_0208a1b0();                                /* extern */
s32 func_0208d2a0();                                /* extern */

void func_020c1490(void *arg0) {
    if (func_0208a1b0() != 0) {
        return;
    }
    if (func_0208d2a0() != 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xF;
    }
}
