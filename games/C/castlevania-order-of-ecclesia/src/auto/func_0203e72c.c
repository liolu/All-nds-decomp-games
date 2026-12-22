#include "m2c.h"

s32 func_0203e6ac();                                /* extern */
s32 func_0203e6ec();                                /* extern */

s32 func_0203e72c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 < 0) {
        return func_0203e6ac();
    }
    if (arg2 <= 0) {
        return 0;
    }
    return func_0203e6ec();
}
