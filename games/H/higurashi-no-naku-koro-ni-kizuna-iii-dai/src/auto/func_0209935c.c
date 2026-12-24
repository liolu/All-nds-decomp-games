#include "m2c.h"

s32 func_02099384();                                /* extern */
s32 func_02099808();                                /* extern */

s32 func_0209935c(void) {
    if ((func_02099384() != 0) && (func_02099808() == 4)) {
        return 1;
    }
    return 0;
}
