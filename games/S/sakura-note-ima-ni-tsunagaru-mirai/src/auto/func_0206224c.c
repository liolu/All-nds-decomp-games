#include "m2c.h"

s32 func_020571ec();
s32 func_0206224c(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(arg1, s32 *, 0xC4) == 2) {
        return 0;
    }
    return func_020571ec(arg0, arg1, arg2, arg3);
}
