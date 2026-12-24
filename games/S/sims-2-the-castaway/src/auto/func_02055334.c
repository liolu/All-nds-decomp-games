#include "m2c.h"

u32 func_020a1f24(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020d6224;

s32 func_02055334(s32 arg0, s32 arg1, s32 arg2) {
    return arg1 + (func_020a1f24(&data_020d6224) % (u32) ((arg2 - arg1) + 1));
}
