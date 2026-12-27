#include "m2c.h"

s8 *func_020351b0();                                /* extern */
s32 func_02040ab8();                                /* extern */

void func_020737d8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xC58) = 0;
    if (func_02040ab8() == 0) {
        return;
    }
    if ((s32) *func_020351b0() >= 6) {
        M2C_FIELD(arg0, s8 *, 0xC58) = 1;
    }
}
