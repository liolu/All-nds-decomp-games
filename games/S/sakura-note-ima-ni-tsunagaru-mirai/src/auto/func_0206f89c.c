#include "m2c.h"

s32 func_02002ba4();                /* extern */

void func_0206f89c(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)  = func_02002ba4(0x1000, arg3);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
