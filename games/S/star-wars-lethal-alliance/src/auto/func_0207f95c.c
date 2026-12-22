#include "m2c.h"

s16 func_0205ee5c();                             /* extern */

void func_0207f95c(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0xC) = func_0205ee5c(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s16 *, 0xE) = arg2;
}
