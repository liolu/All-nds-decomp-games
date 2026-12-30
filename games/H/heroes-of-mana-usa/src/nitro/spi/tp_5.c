#include "m2c.h"

s32 TP_GetCalibratedResult(s32);

s32 TP_WaitBusy(s32);

void TP_WaitCalibratedResult(s32 result) {
    TP_WaitBusy(1);
    TP_GetCalibratedResult(result);
}
