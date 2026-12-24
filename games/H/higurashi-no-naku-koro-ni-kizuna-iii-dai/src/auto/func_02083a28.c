#include "m2c.h"

extern M2C_UNK data_02108c50;

void func_02083a28(s32 arg0) {
    M2C_FIELD(&data_02108c50, s32 *, 0x30C) =
        (s32) ((M2C_FIELD(&data_02108c50, s32 *, 0x30C) & ~0x20) | ((u32) (arg0 << 0x1F) >> 0x1A));
}
