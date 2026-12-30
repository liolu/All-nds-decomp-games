#include "m2c.h"

typedef struct WMStatus {
    u8 pad_0[0x86];
    u16 mpReadyAIDs;
} WMStatus;

typedef struct WMArm9Buf {
    u8 pad_0[0x4];
    WMStatus *status;
} WMArm9Buf;

typedef struct WMiState {
    s32 initialized;
    WMArm9Buf *buf;
} WMiState;

s32 DC_InvalidateRange(void *, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
extern WMiState wmInitialized;

u16 WMi_GetMPReadyAIDs(void) {
    u16 aids;
    s32 irqState;
    WMStatus *status;

    irqState = OS_DisableInterrupts();
    if (wmInitialized.buf == NULL) {
        aids = 0;
    } else {
        status = wmInitialized.buf->status;
        DC_InvalidateRange(&status->mpReadyAIDs, 2);
        aids = status->mpReadyAIDs;
    }
    OS_RestoreInterrupts(irqState);
    return aids;
}
