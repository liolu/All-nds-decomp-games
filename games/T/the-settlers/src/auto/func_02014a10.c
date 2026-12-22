#include "m2c.h"

s32 func_02014a3c();                        /* extern */

void func_02014a10(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_02014a3c(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 4) = func_02014a3c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x14));
}
