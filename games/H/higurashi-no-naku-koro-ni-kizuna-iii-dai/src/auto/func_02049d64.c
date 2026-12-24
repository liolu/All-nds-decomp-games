#include "m2c.h"

s16 func_02054214();           /* extern */
s32 func_0205442c();           /* extern */

s32 func_02049d64(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_FIELD(arg1, s16 *, 0)   = func_02054214(M2C_FIELD(arg0, s32 *, 8), arg2, 0);
    M2C_FIELD(arg1, s32 *, 4)   = func_0205442c(M2C_FIELD(arg0, s32 *, 8), arg2, 1);
    M2C_FIELD(arg1, s32 *, 8)   = func_0205442c(M2C_FIELD(arg0, s32 *, 8), arg2, 2);
    M2C_FIELD(arg1, s32 *, 0xC) = func_0205442c(M2C_FIELD(arg0, s32 *, 8), arg2, 3);
    return 1;
}
