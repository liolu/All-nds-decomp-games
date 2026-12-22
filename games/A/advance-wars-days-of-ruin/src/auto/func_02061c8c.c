#include "m2c.h"

s32 func_02048558();       /* extern */

void func_02061c8c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)     = func_02048558(4, 0x64, 0);
    M2C_FIELD(arg0, s32 *, 0x5D0) = 0;
}
