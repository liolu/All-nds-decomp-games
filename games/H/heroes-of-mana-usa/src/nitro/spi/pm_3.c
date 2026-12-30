#include "m2c.h"

s32 PMi_WaitBusy();

s32 PMi_SetLEDAsync(s32, s32 *, s32 *);

extern s32 PMi_DummyCallback;

s32 PMi_SetLED(s32 status) {
    s32 result;
    s32 status2;

    status2 = PMi_SetLEDAsync(status, &PMi_DummyCallback, &result);
    if (status2 != 0) {
        return status2;
    }
    PMi_WaitBusy();
    return result;
}
