#include "m2c.h"

s32 PMi_WaitBusy();
s32 PMi_SendLEDPatternCommandAsync(s32, s32 *, s32 *);
extern s32 PMi_DummyCallback;

s32 PMi_SendLEDPatternCommand(s32 pattern) {
    s32 result;
    s32 status;

    status = PMi_SendLEDPatternCommandAsync(pattern, &PMi_DummyCallback, &result);
    if (status != 0) {
        return status;
    }
    PMi_WaitBusy();
    return result;
}
