#include "m2c.h"

s32 PXI_Init();

s32 PXI_SetFifoRecvCallback(s32, s32 *);

s32 PXI_IsCallbackReady(s32, s32);

extern s32 RTCi_Bss;
extern s32 RtcCommonCallback;

void RTC_Init(void) {
    if (M2C_FIELD(&RTCi_Bss, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&RTCi_Bss, u16 *, 0)    = 1U;
    M2C_FIELD(&RTCi_Bss, s32 *, 4)    = 0;
    M2C_FIELD(&RTCi_Bss, s32 *, 8)    = 0;
    M2C_FIELD(&RTCi_Bss, s32 *, 0x20) = 0;
    M2C_FIELD(&RTCi_Bss, s32 *, 0xC)  = 0;
    M2C_FIELD(&RTCi_Bss, s32 *, 0x10) = 0;
    PXI_Init();
    do {

    } while (PXI_IsCallbackReady(5, 1) == 0);
    PXI_SetFifoRecvCallback(5, &RtcCommonCallback);
}
