#include "m2c.h"

s32 func_020b8e60();                                /* extern */
s32 func_020b8e78();                                /* extern */

s32 func_020b8e38(void) {
    if ((func_020b8e78() != 0) && (func_020b8e60() == 0)) {
        return 1;
    }
    return 0;
}
