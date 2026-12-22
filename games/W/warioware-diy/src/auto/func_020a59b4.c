#include "m2c.h"

s32 func_020a59dc();                                /* extern */
s32 func_020a59f4();                                /* extern */

s32 func_020a59b4(void) {
    if ((func_020a59f4() != 0) && (func_020a59dc() == 0)) {
        return 1;
    }
    return 0;
}
