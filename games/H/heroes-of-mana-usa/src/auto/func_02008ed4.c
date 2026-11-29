#include "m2c.h"

M2C_UNK FX_GetDivResult();

M2C_UNK FX_DivAsync();

s32 FX_GetSqrtResult();

typedef unsigned long long u64;

typedef unsigned short u16;

typedef long long s64;

typedef volatile u16 vu16;

extern s64 func_02008ed4(void);

/* func_02002a64 from projets/blue-dragon-awakened-shadow/src/donor/func_02002a64.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
s64 func_02008ed4(void) {
    while ((*(vu16 *) 0x04000280) & 0x8000) {
    }
    return (*(u64 *) 0x040002A0);
}
