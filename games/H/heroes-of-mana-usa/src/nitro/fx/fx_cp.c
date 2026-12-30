/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "hwregs.h"
#include "m2c.h"

s32 FX_GetDivResult();

s32 FX_DivAsync();
s32 FX_GetSqrtResult();
typedef unsigned long long u64;
typedef unsigned short u16;
typedef long long s64;
typedef volatile u16 vu16;
extern s64 FX_GetDivResultFx64c(void);

void FX_Div(void) {
    FX_DivAsync();
    FX_GetDivResult();
}

s32 FX_Sqrt(s32 value) {
    if (value <= 0) {
        return 0;
    }
    M2C_FIELD((void *) REG_SQRTCNT_ADDR, s16 *, 0)   = 1;
    M2C_FIELD((void *) REG_SQRTCNT_ADDR, s32 *, 8)   = 0;
    M2C_FIELD((void *) REG_SQRTCNT_ADDR, s32 *, 0xC) = value;
    return FX_GetSqrtResult();
}

/* func_02002a64 from projets/blue-dragon-awakened-shadow/src/donor/func_02002a64.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
s64 FX_GetDivResultFx64c(void) {
    while ((*(vu16 *) REG_DIVCNT_ADDR) & 0x8000) {
    }
    return (*(u64 *) REG_DIV_RESULT_ADDR);
}
