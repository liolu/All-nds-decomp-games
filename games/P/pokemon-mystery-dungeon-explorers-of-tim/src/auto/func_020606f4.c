#include "m2c.h"

s32 func_020609a8();           /* extern */

void func_020606f4(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = func_020609a8(arg1, arg2, arg3);
}
