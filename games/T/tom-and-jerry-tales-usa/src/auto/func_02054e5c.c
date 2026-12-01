#include "m2c.h"

M2C_UNK func_02054c5c(M2C_UNK *);

s32 func_02054c84(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_02054710(void *, M2C_UNK);

s32 func_02054e5c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 8)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg4;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0x34) = arg3;
    if (func_02054710(arg0, 7) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC) | 0x10) & ~0x20);
    return 1;
}
