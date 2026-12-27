#include "m2c.h"

s32 func_020ca158(M2C_UNK);                         /* extern */

void *func_020ebcbc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_020ca158(0x880);
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    return arg0;
}
