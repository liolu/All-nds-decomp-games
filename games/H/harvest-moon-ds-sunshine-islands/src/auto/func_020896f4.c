#include "m2c.h"

s32 func_0208b78c();                                /* extern */
s32 func_0208c724();                    /* extern */

s32 func_020896f4(void) {
    s32 temp_r0;

    temp_r0 = func_0208b78c();
    if ((func_0208c724(temp_r0, 0) != 0) || (func_0208c724(temp_r0, 1) != 0)) {
        return 1;
    }
    return 0;
}
