#include "m2c.h"

M2C_UNK FX_GetDivResult();

M2C_UNK FX_DivAsync();

s32 func_02008f60();

typedef unsigned long long u64;

typedef unsigned short u16;

typedef long long s64;

typedef volatile u16 vu16;

extern s64 FX_GetDivResultFx64c(void);

s32 func_02008ea0(s32 arg0) {
    if (arg0 <= 0) {
        return 0;
    }
    M2C_FIELD((void *) 0x040002B0, s16 *, 0)   = 1;
    M2C_FIELD((void *) 0x040002B0, s32 *, 8)   = 0;
    M2C_FIELD((void *) 0x040002B0, s32 *, 0xC) = arg0;
    return func_02008f60();
}
