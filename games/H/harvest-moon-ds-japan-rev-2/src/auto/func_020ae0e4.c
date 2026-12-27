#include "m2c.h"
s32 func_020ae30c(s32);
s32 func_020ae294(s32);
s32 func_020ae148(s32);
s32 func_020addb8(s32);
s32 func_020ae0e4(s32 arg0) {
    if (func_020ae148(arg0) != 0) {
        if (func_020ae30c(arg0) != 0) {
            return 1;
        }
        if (func_020ae294(arg0) == 1) {
            return func_020addb8(arg0) == 0;
        }
    }
    return 0;
}
