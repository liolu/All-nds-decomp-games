#include "m2c.h"

M2C_UNK PMi_WaitBusy();
s32 PM_GetLEDPatternAsync(M2C_UNK, M2C_UNK *, s32 *);
extern M2C_UNK PMi_DummyCallback;

s32 PM_GetLEDPattern(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = PM_GetLEDPatternAsync(arg0, &PMi_DummyCallback, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    PMi_WaitBusy();
    return sp0;
}
