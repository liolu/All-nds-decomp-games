#include "m2c.h"
#include "system_state.h"

s32 OS_DisableInterrupts();

s32 OS_RestoreInterrupts(s32);

s32 PXI_SendWordByFifo(s32, s32, s32);

void TP_RequestAutoSamplingStopAsync(void) {
    s32 irqState;
    s32 sent;

    irqState = OS_DisableInterrupts();
    if (PXI_SendWordByFifo(6, 0x03000200, 0) >= 0) {
        sent = 1;
    } else {
        sent = 0;
    }
    if (sent == 0) {
        OS_RestoreInterrupts(irqState);
        TPi_Work.errorFlags = (u16) (TPi_Work.errorFlags | 4);
        if (M2C_FIELD(&TPi_Work, s32(**)(s32, s32, s32), 4) == NULL) {
            return;
        }
        M2C_FIELD(&TPi_Work, s32(**)(s32, s32, s32), 4)(2, 4, 0);
        return;
    }
    TPi_Work.busyFlags  = (u16) (TPi_Work.busyFlags | 4);
    TPi_Work.errorFlags = (u16) (TPi_Work.errorFlags & ~4);
    OS_RestoreInterrupts(irqState);
}

void TP_RequestSetStabilityAsync(s32 retry, s32 range) {
    s32 irqState;
    s32 sent;

    irqState = OS_DisableInterrupts();
    if (PXI_SendWordByFifo(6, range | 0x03000300, 0) >= 0) {
        sent = 1;
    } else {
        sent = 0;
    }
    if (sent == 0) {
        OS_RestoreInterrupts(irqState);
        TPi_Work.errorFlags = (u16) (TPi_Work.errorFlags | 8);
        if (M2C_FIELD(&TPi_Work, s32(**)(s32, s32, s32), 4) == NULL) {
            return;
        }
        M2C_FIELD(&TPi_Work, s32(**)(s32, s32, s32), 4)(3, 4, 0);
        return;
    }
    TPi_Work.busyFlags  = (u16) (TPi_Work.busyFlags | 8);
    TPi_Work.errorFlags = (u16) (TPi_Work.errorFlags & ~8);
    OS_RestoreInterrupts(irqState);
}
