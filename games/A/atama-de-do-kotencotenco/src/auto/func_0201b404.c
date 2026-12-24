#include "m2c.h"

s32 func_0202435c(s32, s32, M2C_UNK);               /* extern */

void func_0201b404(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 4)   = func_0202435c(arg1, arg2, 0);
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}
