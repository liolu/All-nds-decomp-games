#include "m2c.h"

s32 func_020620b8();                             /* extern */

void func_02061f2c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = func_020620b8(arg1);
}
