#include "m2c.h"

s32 PMi_WaitBusy();

s32 PM_ForceToPowerOffAsync(s32 *, s32 *);

extern s32 PMi_DummyCallback;

s32 PM_ForceToPowerOff(void) {
    s32 result;
    s32 status;

    status = PM_ForceToPowerOffAsync(&PMi_DummyCallback, &result);
    if (status != 0) {
        return status;
    }
    PMi_WaitBusy();
    return result;
}
