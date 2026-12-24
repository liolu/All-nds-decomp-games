#include "m2c.h"

s32 func_02050cc0();                                /* extern */
s32 func_02053838();                        /* extern */

s32 func_0204ea9c(s32 arg0) {
    if (arg0 <= 0) {
        return 0;
    }
    return func_02053838(func_02050cc0(), arg0);
}
