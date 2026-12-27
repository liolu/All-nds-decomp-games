#include "m2c.h"

s32 func_02059658();                                /* extern */
s32 func_0208b78c();                                /* extern */
s32 func_0208c724();                    /* extern */

s32 func_020890c4(void) {
    if (!(func_02059658() & 0xF) || (func_0208c724(func_0208b78c(), 1) != 0)) {
        return 1;
    }
    return 0;
}
