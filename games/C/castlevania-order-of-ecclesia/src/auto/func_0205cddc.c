#include "m2c.h"

s32 func_02023e68();                             /* extern */

void func_0205cddc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = func_02023e68(M2C_FIELD(arg0, s32 *, 0x3C) * (arg1 - 1));
}
