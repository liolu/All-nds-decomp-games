#include "m2c.h"

s32 func_0204d0d4(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x28))) {
        return 1;
    }
    return 0;
}
