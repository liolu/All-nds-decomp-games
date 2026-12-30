#include "m2c.h"

s32 PMi_WaitBusy();

s32 PM_SetBackLightAsync(s32, s32, s32 *, s32 *);

extern s32 PMi_DummyCallback;

s32 PM_SetBackLight(s32 target, s32 onOff) {
    s32 result;
    s32 status;

    status = PM_SetBackLightAsync(target, onOff, &PMi_DummyCallback, &result);
    if (status != 0) {
        return status;
    }
    PMi_WaitBusy();
    return result;
}
