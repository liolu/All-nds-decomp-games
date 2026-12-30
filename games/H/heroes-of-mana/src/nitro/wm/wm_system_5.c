#include "m2c.h"

s32 DC_InvalidateRange(u16 *, s32);

s32 WMi_CheckInitialized();

extern s32 wmInitialized;

s32 WMi_CheckIdle(void) {
    s32 result;

    result = WMi_CheckInitialized();
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(M2C_FIELD(M2C_FIELD(&wmInitialized, void **, 4), u16 **, 4), 2);
    if ((u32) *M2C_FIELD(M2C_FIELD(&wmInitialized, void **, 4), u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
