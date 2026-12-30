#include "m2c.h"

s32 RTC_GetTimeAsync(s32, s32 *, s32);

s32 RtcWaitBusy();

extern s32 RTCi_Bss;
extern s32 RtcGetResultCallback;

s32 RTC_GetTime(s32 time) {
    s32 result;

    result                            = RTC_GetTimeAsync(time, &RtcGetResultCallback, 0);
    M2C_FIELD(&RTCi_Bss, s32 *, 0x24) = result;
    if (result == 0) {
        RtcWaitBusy();
    }
    return M2C_FIELD(&RTCi_Bss, s32 *, 0x24);
}
