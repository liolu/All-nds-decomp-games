#include "m2c.h"

s32 func_02018c84();                                /* extern */
s32 func_02018c9c();                                /* extern */

s32 func_02018c5c(void) {
    if ((func_02018c9c() != 0) && (func_02018c84() == 0)) {
        return 1;
    }
    return 0;
}
