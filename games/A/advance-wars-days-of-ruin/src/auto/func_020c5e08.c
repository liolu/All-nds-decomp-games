#include "m2c.h"

s32 func_020cd6d4();                                /* extern */
s32 func_ov000_0216b104();                          /* extern */

s32 func_020c5e08(void) {
    if ((func_020cd6d4() != 0) && (func_ov000_0216b104() != 0)) {
        return 0;
    }
    return 2;
}
