#include "m2c.h"

s32 func_020a0e1c();                    /* extern */

s32 func_020a1ed8(void *arg0, M2C_UNK arg1) {
    return func_020a0e1c(arg1, M2C_FIELD(arg0, s32 *, 4)) + 4;
}
