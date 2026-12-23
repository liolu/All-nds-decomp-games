#include "m2c.h"

s32 func_ov007_020c0fe0();                          /* extern */

s32 func_ov007_020c052c(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    if (func_ov007_020c0fe0() == 1) {
        return 1;
    }
    return 0;
}
