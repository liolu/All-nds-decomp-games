#include "m2c.h"

s32 func_020594d0();                          /* extern */
s32 func_02059560();                                /* extern */

void func_0208e484(void *arg0) {
    if ((func_02059560() == 0) && (func_020594d0(arg0) == 0)) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x22) = 1;
}
