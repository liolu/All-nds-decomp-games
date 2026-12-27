#include "m2c.h"

s32 func_020bf27c(M2C_UNK);                         /* extern */

void *func_020e0d74(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_020bf27c(0x880);
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    return arg0;
}
