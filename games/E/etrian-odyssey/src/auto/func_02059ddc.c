#include "m2c.h"

s32 func_02059ddc(void *arg0, s32 arg1) {
    if (arg1 == (arg1 & M2C_FIELD(arg0, s32 *, 8))) {
        return 1;
    }
    return 0;
}
