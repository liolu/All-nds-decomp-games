#include "m2c.h"

s32 func_020bf27c(M2C_UNK);                         /* extern */

void *func_0212286c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_020bf27c(0xFC);
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    return arg0;
}
