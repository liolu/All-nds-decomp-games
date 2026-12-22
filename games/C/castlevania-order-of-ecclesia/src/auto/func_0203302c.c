#include "m2c.h"

s32 func_02033074();                                /* extern */
s32 func_020330c8();                                /* extern */

s32 func_0203302c(void) {
    if (func_02033074() == 0) {
        return 0;
    }
    return func_020330c8();
}
