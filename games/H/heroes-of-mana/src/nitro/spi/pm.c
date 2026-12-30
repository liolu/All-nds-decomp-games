#include "m2c.h"

s32 PMi_WaitBusy();

s32 PMi_ReadRegisterAsync(s32, s32, s32 *, s32 *);

extern s32 PMi_DummyCallback;

s32 PMi_ReadRegister(s32 reg, s32 buffer) {
    s32 result;
    s32 status;

    status = PMi_ReadRegisterAsync(reg, buffer, &PMi_DummyCallback, &result);
    if (status != 0) {
        return status;
    }
    PMi_WaitBusy();
    return result;
}
