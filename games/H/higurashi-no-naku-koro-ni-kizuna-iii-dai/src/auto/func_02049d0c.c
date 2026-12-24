#include "m2c.h"

s32 func_020490f0();         /* extern */
s32 func_0205442c();           /* extern */
extern M2C_UNK data_020e91ec;

s32 func_02049d0c(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_FIELD(arg1, s32 *, 0) = func_020490f0(M2C_FIELD(arg0, s32 *, 4), arg2, &data_020e91ec);
    M2C_FIELD(arg1, s32 *, 4) = func_0205442c(M2C_FIELD(arg0, s32 *, 4), arg2, 1);
    M2C_FIELD(arg1, s32 *, 8) = func_0205442c(M2C_FIELD(arg0, s32 *, 4), arg2, 2);
    return 1;
}
