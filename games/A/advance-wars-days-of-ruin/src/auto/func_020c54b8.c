#include "m2c.h"

s32 func_0203a8dc();                                /* extern */
s32 func_02084644();                                /* extern */
s32 func_ov010_022282b4();                   /* extern */

s32 func_020c54b8(void) {
    if (func_02084644() != 2) {
        return 1;
    }
    if (func_ov010_022282b4(2) == 0) {
        return 1;
    }
    return func_0203a8dc();
}
