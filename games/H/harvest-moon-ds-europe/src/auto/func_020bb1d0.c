#include "m2c.h"

s32 func_020bafe4(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_021766c8;

void *func_020bb1d0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021766c8;
    M2C_FIELD(arg0, s32 *, 4)      = func_020bafe4(arg1, arg2, arg3, arg4, arg5);
    return arg0;
}
