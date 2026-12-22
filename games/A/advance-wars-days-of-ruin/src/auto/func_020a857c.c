#include "m2c.h"

s32 func_020a8528();                                /* extern */
s32 func_020a8560();                             /* extern */

s32 func_020a857c(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    if ((func_020a8528() != 0) || (func_020a8560(arg0) != 0)) {
        return 1;
    }
    return 0;
}
