#include "m2c.h"

s32 func_020869c0();                                /* extern */

s32 func_020ad61c(s32 arg0) {
    if ((arg0 >= 0) && (func_020869c0() != 0)) {
        return 1;
    }
    return 0;
}
